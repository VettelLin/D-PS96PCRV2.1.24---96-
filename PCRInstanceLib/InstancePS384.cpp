#include "StdAfx.h"
#include "InstancePS384.h"
#include "ErrorCodeDefine.h"


CInstancePS384::CInstancePS384(CSerialPortPCR* pComPort, CString strVersion) : CInstancePS96(pComPort, strVersion)
{

}


CInstancePS384::~CInstancePS384(void)
{
}



void CInstancePS384::InitStructurePara()
{
	CInstancePS96::InitStructurePara();

	m_sStructurePara.cPlateRowCount = 16;
	m_sStructurePara.cPlateColCount = 24;
}


BOOL CInstancePS384::ReadAllFLUData(CUIntArray* pAryData,int iChanNum)
{
	if(NULL == pAryData)
	{
		return FALSE;
	}
	if(iChanNum != GetScanChannelCount())
	{
		return FALSE;
	}

	BOOL bReturn = FALSE;

	for (int ichannel = 1;ichannel <= iChanNum;++ichannel)
	{
		for (int i=0; i<4; i++)
		{
			bReturn = ReadFLUData384(pAryData[ichannel - 1],ichannel, i);
			if(!bReturn)
			{
				break;
			}
		}
		if(!bReturn)
		{
			break;
		}
	}

	return bReturn;
}

BOOL CInstancePS384::ReadFLUData384(CUIntArray& arrayData, BYTE cChannel, BYTE cIndex, BYTE cFrmIndex)
{
	BYTE* pCommand = NewSendCommand(CMD_SEND_LEN7, PCR_READ_FLUDATA, cChannel, cFrmIndex);
	pCommand[2] = cIndex;
	pCommand[CMD_SEND_LEN7-1] = m_pComPort->GetByteSum(pCommand, CMD_SEND_LEN7-1);
	int   iReceiveFrameLen = 0;
	BYTE* pStatus = NULL;
	int iReturn = m_pComPort->SendCommandRepeatedly(pCommand, CMD_SEND_LEN7, &pStatus, iReceiveFrameLen);
	BOOL bReturn = FALSE;
	if (iReturn == CSerialPortPCR::RETURN_OK)
	{
		for (int i=4; i+1<iReceiveFrameLen-2; i+=2)
		{
			UINT nFludata = 0;
			nFludata = pStatus[i+1];
			nFludata = nFludata<< 8;
			nFludata &= 0xFF00;
			nFludata |= pStatus[i];
			arrayData.Add(nFludata);
		}
		bReturn = TRUE;
	}
	else
	{
		m_eInstanceStatus = INSTANCE_ERROR;
		m_iErrorPara1 = cChannel;
		m_iErrorPara2 = cFrmIndex;
		if (iReturn == CSerialPortPCR::RETURN_FAIL)
		{
			m_uiErrorCode = ERR_PCR_FLU_READ_FAIL;
		}
		else if (iReturn == CSerialPortPCR::RETURN_TIMEOUT)
		{
			m_uiErrorCode = ERR_PCR_FLU_READ_TIMEOUT;
		}
	}

	if(NULL != pCommand)
	{
		delete [] pCommand;
	}
	
	if(NULL != pStatus)
	{
		delete [] pStatus;
	}

	return bReturn;
}
