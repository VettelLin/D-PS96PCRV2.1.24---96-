#pragma once

#include "InstancePS96.h"

class AFX_EXT_CLASS CInstancePS384 : public CInstancePS96
{
public:
	CInstancePS384(CSerialPortPCR* pComPort, CString strVersion);
	~CInstancePS384(void);

public:
	virtual BOOL ReadAllFLUData(CUIntArray* pAryData,int iChanNum);

protected:
	virtual void InitStructurePara();
	BOOL ReadFLUData384(CUIntArray& arrayData, BYTE cChannel, BYTE cIndex, BYTE cFrmIndex=1);

};

