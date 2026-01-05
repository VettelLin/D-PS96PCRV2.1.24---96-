#pragma once

#include <math.h>

//****************************************************************************************************************
// ��ǰ֧�ֵ������ͺźͰ汾
const CString PCR_MODEL_IAMP_PS96 = _T("PS96");
const CString PCR_MODEL_BW_PCR96 = _T("PCR 96"); // PCR_MODEL_BW_PCR96

const CString PCR_VESION_IAMPPS96_11 = _T("1100");
const CString PCR_CODE_IAMP_PS96 = _T("1001"); 
const CString PCR_CODE_IAMP_PS384 = _T("1012"); 

const CString PCR_CODE_QPCR_STANDARD = _T("1003"); // QPCR��׼��
//const CString PCR_CODE_N96_STANDARD = _T("1004"); // N96��׼��
const CString PCR_CODE_M16_XINYI = _T("1005"); // ����M16
const CString PCR_CODE_N16_STANDARD = _T("1006"); // nQ16
//const CString PCR_CODE_F8_STANDARD = _T("1007"); // F8����
 

// ��ǰ�����ļ��ı�ʶ�Ͱ汾
const WORD wFileMarkPCR = 0x6161;   // PCRʵ�������ļ���ʶ
const WORD wPCRVersion100 =  0x0100;    // PCRʵ�������ļ��汾1.00
const WORD wPCRVersion101 =  0x0101;    // PCRʵ�������ļ��汾1.01��Ŀ�����������ɫ����
const WORD wPCRVersion102 =  0x0102;    // PCRʵ�������ļ��汾1.02���Ƕȵ�����������ͨ��
const WORD wPCRVersion103 =  0x0103;    // PCRʵ�������ļ��汾1.03������������������DeltaRnĬ����ֵ��Ա
const WORD wPCRVersion104 =  0x0104;    // PCRʵ�������ļ��汾1.04�����没����Ϣ
const WORD wPCRVersion105 =  0x0105;    // PCRʵ�������ļ��汾1.05��������Ŀ��Ϣ�е�ͨ���������ж���ֵ������������ÿ��ͨ�����ж����
const WORD wPCRVersion106 =  0x0106;    // PCRʵ�������ļ��汾1.06������Ӳ����Ϣ(PCR���ͺš���Ʒ���кš�PCR�ǰ汾(����)��Ӳ���汾��Ƕ��ʽ�����汾)��ʵ���ļ���
const WORD wPCRVersion107 =  0x0107;    // PCRʵ�������ļ��汾1.07���޸��¶����ݵı��淽ʽ
const WORD wPCRVersion108 =  0x0108;    // PCRʵ�������ļ��汾1.08��������Ŀ��Ϣ�еġ�����ͨ����Ⱦ�ϣ����ơ�
const WORD wPCRVersion109 =  0x0109;    // PCRʵ�������ļ��汾1.09�����������¶�����
const WORD wPCRVersion110 =  0x0110;    // PCRʵ�������ļ��汾1.10����������ʹ�õĴ���ϵ����������X/YĬ�������Сֵ
const WORD wPCRVersion111 =  0x0111;    // PCRʵ�������ļ��汾1.11�������û���
const WORD wPCRVersion112 =  0x0112;    // PCRʵ�������ļ��汾1.12�����濵���ṫ��������Ϣ
const WORD wPCRVersion113 =  0x0113;    // PCRʵ�������ļ��汾1.13������PS96��ʵ��Ա�����Ա
const WORD wPCRVersion114 =  0x0114;    // PCRʵ�������ļ��汾1.14����������ͨ����Ϣ
const WORD wPCRVersion115 =  0x0115;    // PCRʵ�������ļ��汾1.15�������׼ƷŨ��ֵ����ʱ��С��λ��
const WORD wPCRVersion116 =  0x0116;    // PCRʵ�������ļ��汾1.16������ʵ����־
const WORD wPCRVersion117 =  0x0117;    // PCRʵ�������ļ��汾1.17������ֵ�����޴�ͨ����ֲ������
const WORD wPCRVersion118 =  0x0118;    // PCRʵ�������ļ��汾1.18������ʵ������������Ͽ�������״̬�����Ͽ�����
const WORD wPCRVersion119 =  0x0119;    // PCRʵ�������ļ��汾1.19������ʵ������������Ͽ���������ʹ����ֵ�����Ϊ�ж϶���ȥ��ѭ������

const WORD wFileMarkPCRItem = 0X6162;   // PCR��Ŀ�ļ���ʶ
//const WORD wPCRItemVersion =  0X0100;    // PCR��Ŀ�ļ��汾
//const WORD wPCRItemVersion =  0X0101;    // �����һ��Ĭ����ֵ��DeltaRnĬ����ֵ
//const WORD wPCRItemVersion =  0X0102;    // ����ͨ����Ӧ�������ж���ֵ
const WORD wPCRItemVersion103 =  0X0103;    // �������е�ͨ����Ⱦ�ϣ�����
const WORD wPCRItemVersion104 =  0X0104;    // ���ӻ���������������ֵ������


const CString PCR_DATA_FILE_SUFFIX = _T("qstd"); // �����ļ���׺
const CString PCR_ITEM_FILE_SUFFIX = _T("qprj"); // ��Ŀ�ļ���׺
const CString PCR_TEMPLATE_FILE_SUFFIX = _T("qsts"); // ģ���ļ���׺
const CString PCR_PLATE_FILE_SUFFIX = _T("qstp"); // �װ��ļ���׺
const CString EXP_QSTS_ABSOLUTE = _T("ExpAbsolute.qsts"); // �½�ʵ��Ĭ�Ͼ��Զ���ģ���ļ�
const CString EXP_QSTS_MELTCURVE = _T("ExpMeltCurve.qsts"); // �½�ʵ��Ĭ���۽�����ģ���ļ�

const CString PCR_DATA_FILE_SUFFIX_DOT = _T(".qstd"); // �����ļ���׺����С����
const CString PCR_TEMPLATE_FILE_SUFFIX_DOT = _T(".qsts"); // ģ���ļ���׺����С����

const WORD wFileReportTemplateMarkPCR = 0x9191;   // PCRʵ����ģ���ļ���ʶ
const CString PCR_REPORT_TEMPLATE_FILE_SUFFIX = _T("qstr"); // ����ģ���ļ���׺����С����
const CString PCR_REPORT_TEMPLATE_FILE_SUFFIX_DOT = _T(".qstr"); // ����ģ���ļ���׺����С����

const UINT WM_EXPERIMENT_RUN = WM_USER + 501; // ʵ�鿪ʼ
const UINT WM_EXPERIMENT_FINISH = WM_USER + 502; // ʵ�����
const UINT WM_EXPERIMENT_REFRESH = WM_USER + 503; // ˢ��ʵ���ؽ���
const UINT WN_EXPERIMENT_TEMP_CHANGED = WM_USER + 504; // �¶����ݸı�
const UINT WN_EXPERIMENT_FLU_CHANGED = WM_USER + 505; // ӫ�����ݸı�

const UINT WN_EXPERIMENT_STEP_CHANGED = WM_USER + 506; // ʵ�������ı䣬��������κ�ѭ����
const UINT WM_SEGMENT_OVER = WM_USER + 507; // ʵ�鲽��ѭ���Ѿ�����������������β�������̣����µȴ����ͷ��ȸ��Լ��������¿صȣ�
const UINT WM_MELT_ONETEM_OVER = WM_USER + 508; //����������ĳ���¶ȵ��Ѿ�ִ����ϣ���������洰��ʵʱ���浱ǰ�Ѿ�ִ����ϵ��¶ȵ㣬��Ҫ���ڶϵ籣����Ϣ��¼

const UINT WN_EXPERIMENT_DISCONNECT = WM_USER + 509; // �豸���ӶϿ�����ͣʣ��ʱ�����


//****************************************************************************************************************
// ��λ��ָ�����

const  int  SIZE_DEVICE_PARAM = 0xA00;

const int CMD_SEND_LEN5 = 5;
const int CMD_SEND_LEN6 = 6;
const int CMD_SEND_LEN7 = 7;
const int CMD_SEND_LEN9 = 9;
const int CMD_SEND_LEN10 = 10;
const int CMD_SEND_LEN11 = 11;
const int CMD_SEND_LEN14 = 14;
const int CMD_RECEIVE_LEN6 = 6; // ��Ӧ����ָ����̳���

const int RESOLUTION_TIME = 10; // ��λ��ʱ�����ݷֱ���
const int RESOLUTION_TEMP = 100; // ��λ���¶����ݷֱ���
const float PCR_TEMP_RELEASE = 655.35f; // �������ֵ�ͷ��¶ȣ�����

const  BYTE PCR_HELLO =	0x01; //����

const  BYTE	PCR_HARDWARE_STATUS = 0x05; // ��ȡӲ��״̬����
const  BYTE PCR_SET_TEMP	= 0x06; // ���ö�·�¶�
const  BYTE PCR_MOTOR		= 0x07; // ��������ָ��
const  BYTE PCR_LASER_CTRL	= 0x08; // ���ù�·LED�������ض�
const  BYTE PCR_READ_TEMP	= 0x09; // ��ȡͨ���¶�
const  BYTE PCR_LID_TEMP	= 0x0A; // �����ȸ��¶� 
const  BYTE PCR_STALED		= 0x0F; // ����״̬��
const  BYTE PCR_READ_PCRTEMP = 0x10; // ��ȡPCR�¶�
const  BYTE PCR_RDEE		= 0x11;   // ��ȡEEPROM
const  BYTE PCR_WDEE		= 0x12;	// д��EEPROM
const  BYTE PCR_READ_FLUDATA = 0x0C; // ��ȡɨ��ӫ������
const  BYTE PCR_PMT_GAIN	= 0x0D;   // ���PMT ���Ƶ�ѹAD5311

const  BYTE PCR_SETPWM     = 0x31; ///<����3·������PWM

const  BYTE PCR_XMOT_SCAN  = 0x15; ///<X���ɨ��һ�����ݣ�//����ศ��ָ���룩
const  BYTE PCR_XMOT_RESET = 0x13; ///<X�����λ��//����ศ��ָ���룩
const  BYTE PCR_XMOT_FORWARD = 0x10; ///<X���������//����ศ��ָ���룩
const  BYTE PCR_XMOT_REVERSE = 0x11; ///<X�����ת��//����ศ��ָ���룩
const  BYTE PCR_XMOT_MOVETO = 0x14; ///<X����ƶ�����//����ศ��ָ���룩

const  BYTE PCR_YMOT_RESET = 0x23; ///<Y�����λ��//����ศ��ָ���룩
const  BYTE PCR_YMOT_FORWARD = 0x20; ///<Y���������//����ศ��ָ���룩
const  BYTE PCR_YMOT_REVERSE = 0x21; ///<Y�����ת��//����ศ��ָ���룩
const  BYTE PCR_YMOT_MOVETO = 0x24; ///<Y����ƶ�����//����ศ��ָ���룩

const  BYTE PCR_TEMP_MODE = 0x25;   // ����PCR����ģʽ
const  BYTE PCR_IN_BOX    = 0x26;   // ����ָ��
const  BYTE PCR_OUT_BOX   = 0x27;   // ����ָ��
const  BYTE PCR_DEVICE_STATUS = 0x28; // ��ȡ״̬��־λָ��

const  BYTE PCR_READ_SIX_TEMP = 0x43; // ��ȡ6��ͨ���¶�

const  BYTE PCR_ZMOT_RESET = 0x33; ///<Zѹ�������λ��//����ศ��ָ���룩
const  BYTE PCR_ZMOT_FORWARD = 0x30; ///<Zѹ�����������//����ศ��ָ���룩
const  BYTE PCR_ZMOT_REVERSE = 0x31; ///<Zѹ�������ת��//����ศ��ָ���룩
const  BYTE PCR_ZMOT_MOVETO = 0x34; ///<Zѹ������ƶ�����//����ศ��ָ���룩

const  BYTE PCR_UMOT_RESET = 0x43; ///<U�����ֵ����λ��//����ศ��ָ���룩
const  BYTE PCR_UMOT_FORWARD = 0x40; ///<U�����ֵ��������//����ศ��ָ���룩
const  BYTE PCR_UMOT_REVERSE = 0x41; ///<U�����ֵ����ת��//����ศ��ָ���룩
const  BYTE PCR_UMOT_MOVETO = 0x44; ///<U�����ֵ���ƶ�����//����ศ��ָ���룩

const  BYTE PCR_LID_STATUS   = 0xE0;   ///<����״̬

//****************************************************************************************************************
// ������λ��������ز���

//PWM K/BֵEEPROM��ַ
#define PWMK1 0X780
#define PWMB1 0X784
#define PWMK2 0X788
#define PWMB2 0X78C
#define PWMK3 0X790
#define PWMB3 0X794

//MPPC���е�����EEPROM��ַ
#define ADDR_MPPCGAIN_HIGH	0X850
#define ADDR_MPPCGAIN_MIDDLE	0X852
#define ADDR_MPPCGAIN_LOW	0X854

//����Ĭ�ϵ�ɨ��ʱ��
#define QPCR_SCANSEC	12.5
#define PS96_SCANSEC	11.5
#define N16_SCANSEC	2.6
#define XINYIM16_SCANSEC	2.6

#define QPCR_LIDHEATSEC	160
#define PS96_LIDHEATSEC	160
#define N16_LIDHEATSEC	120
#define XINYIM16_LIDHEATSEC	0

//���أ�������20221221	
#define WEAK_HOTLID_ON_TEMPERATURE	//�ȸǵ���ʹ�������¹�������ǰ�ȸ��¶����趨���ȸ��¶Ȳ�ֵ����5 ����Ϊ���ȸǵ��£�

// 强制模式：忽略所有加热/达温/保温等待，启动后直接跳到 Segment2 并立即开始扫描采光
//（按需求：用户点击开始后无需等待任何温度到位就开始 ScanOnce + 读光数据）
#define FORCE_START_SEGMENT2_IMMEDIATE_SCAN

typedef CArray<long, long> CLongArray;
typedef CArray<int, int> CIntArray;

//ɨ����������
typedef enum ScanDataType{
	ESDT_AMP,ESDT_MELT,ESDT_NONE
}ESCANDATATYPE;

// ʵ����������
enum eSampleType
{
	SAMPLE_TYPE_NONE = 0, // ��
	SAMPLE_TYPE_UNKNOWN,   // δ֪Ʒ
	SAMPLE_TYPE_STANDARD,  // ��׼Ʒ
	SAMPLE_TYPE_NTC,     // ��ģ�����
	SAMPLE_TYPE_NEGATIVE,   //���Զ���
	SAMPLE_TYPE_POSITIVE,   //���Զ���
	SAMPLE_TYPE_POS_CRITICAL, // �ٽ����Զ���
	SAMPLE_TYPE_CALIBRATOR, // У������
	SAMPLE_TYPE_BUFFER,     //  ����Һ
	SAMPLE_TYPE_IC, // �ڲ��ʿ� Internal Control

	SAMPLE_TYPE_MULLTI_DIFFERENT	//ѡ�ж������ʱ������������ʾΪ���ֲ�ͬ��������20220624��������
};

// �Ա�
enum ePatientSexuality
{
	SEXUALITY_NONE = 0,
	SEXUALITY_MALE, // ����
	SEXUALITY_FEMALE, // Ů��
};

// ���䵥λ
enum ePatientAgeUnit
{
	AGE_UNIT_YEAR = 1, // ��
	AGE_UNIT_MONTH,
	AGE_UNIT_DAY,
};

// �������ݵ�˳���ȼ���ͨ�����š��˲����Ƕȵ�����ͬʱ����
enum eDataType
{
	FLU_ORIGINAL = 0,   // ԭʼӫ��ֵ 
	FLU_CROSSTALK = 1,  //  ��������������
	FLU_FILTER_MEDIAN = 2,		// ��ֵ�˲�����
	FLU_BASELINE_ADJUST = 3,  // �������������ݣ�ʹ���Ƕȵ�������
	FLU_TURBIDITY = 4,  // �Ƕȵ���������
	FLU_FILTER = 5, // ��ֵ�˲�����

	FLU_NORMALIZATE = 6,  // ��һ�����ݣ���������
	FLU_DELTARN = 7,  // DeltaRn����

	//LOG_FLU_FILTER = 8,		// �˲����ݵĶ���ֵ
	LOG_FLU_TURBIDITY = 9,  // �Ƕȵ��������ݵĶ���ֵ�������Ч�����ͬ���˲����ݵĶ���ֵ

	LOG_FLU_NORMALIZATE = 10,  // ��һ�����ݵĶ���ֵ
	LOG_FLU_DELTARN = 11,  // DeltaRn���ݵĶ���ֵ

	MELT_NORMALIZE = 12,	//��һ������֮�����������
	MELT_FSTNEGRECIPROCAL = 13,	//һ�׸���������֮�������
	MELT_GAINDATA = 14,	//���洦��֮�����������

	//FLU_AFTER_CORRECT = 15,	//���߽���֮�������

	//FLU_FLT_NOCP = 16,	//�˲���ʽΪ��β�˲����㡱�������˲�������
	//FLU_TUIB_NOCP = 17,	//�˲���ʽΪ��β�˲����㡱�������Ƕ�У׼������

	//FLU_NORM_NOCP = 18,	//�˲���ʽΪ��β�˲����㡱�����Ĺ�һ������������
	//FLU_RN_NOCP = 19	//�˲���ʽΪ��β�˲����㡱������DeltaRn����������
};

// ������������Ct�ķ���
enum eMethodCalculateCt
{
	METHOD_CT_USER = 0, // �����û���Ŀ����ʹ��
	METHOD_CT_SPLINE = 1, // Ĭ�ϲ�ֵ��
	METHOD_CT_SNDDEV = 2, // �����׵�����
};

// Ĭ��ʹ����һ������
enum eAnalysisDataType
{
	DEFAULT_DATA_NORMALIZE = 0, // Ĭ��ʹ�ù�һ������
	DEFAULT_DATA_DELTARN, // Ĭ��ʹ��DeltaRn����
};

// ��ֵ����ֵ����
enum eSplineThresholdType
{
	SPLINE_THRESHOLD_AUTO = 0, // �Զ���ֵ
	SPLINE_THRESHOLD_NORMALIZE, // �ֶ���һ����ֵ
	SPLINE_THRESHOLD_DELTARN, // �ֶ�DeltaRn��ֵ
};

enum eAnalysisType
{
	ANALYSIS_QUALITATIVE = 0, // ���Է���
	NALYSIS_QUANTIFY, // ��������
};

// Ⱦ��Ŀ���������
struct tagAnaAmplifyPara
{
	CString		strTarget; //Ŀ����Ϣ
	CString		strTubeFlag; // �Թܶ�Ӧ�������
	int			iChannelNo;	 // ͨ��
	CString		strDye; // Ⱦ��
	eAnalysisType nAnaType;	//��������
	BOOL		bAutoBaseline;	//�Ƿ�ѡ���Զ�����
	int			iBaselineStart;	//�������
	int			iBaselineEnd;	//�����յ�
	eMethodCalculateCt nMethodCt; // Ct���㷽���������ݲ�������ʹ��Ĭ��ֵ��20220317
	eAnalysisDataType nDefaultDataType; // Ĭ��ʹ����������
	eSplineThresholdType nThresholdType;	//�Ƿ�ѡ���Զ���ֵ
	double	dCalcNormalizeThreshold; // ������һ����ֵ
	double  dCalcDeltaRnThreshold;	// �����DeltaRn��һ���Զ���ֵ
	double	dNormalizeThreshold; // �ֶ���һ����ֵ
	double	dDeltaRnThreshold; // �ֶ�DeltaRn��ֵ
	BOOL	bUseFilter;	//�Ƿ�ѡ�������˲��������ݲ�������ʹ��Ĭ��ֵ��20220317
	double dLowerThreshold; // ��ֵ����
	double dUpperThreshold; // ��ֵ����
	tagAnaAmplifyPara()
	{
		strTarget.Empty();
		strTubeFlag.Empty();
		iChannelNo = 0;
		strDye.Empty();
		nAnaType = NALYSIS_QUANTIFY;
		bAutoBaseline = TRUE;
		iBaselineStart = 3;
		iBaselineEnd = 15;
		nMethodCt = METHOD_CT_SPLINE;
		nDefaultDataType = DEFAULT_DATA_DELTARN;
		nThresholdType = SPLINE_THRESHOLD_DELTARN;
		dCalcNormalizeThreshold = 0.1;
		dCalcDeltaRnThreshold = 1000;
		dNormalizeThreshold = 0.1;
		dDeltaRnThreshold = 0.1;
		bUseFilter = FALSE;
		dLowerThreshold = 7;
		dUpperThreshold = 50;
	}
};

// �۽����߲���
struct tagAnaMeltCurvePara
{
	CString		strTarget; //Ŀ����Ϣ
	CString		strTubeFlag; // �Թܶ�Ӧ�������
	int			iChannelNo;	 //ͨ��
	CString		strDye; // Ⱦ��
	double		dMinTemp; // ��С�¶�
	double		dMaxTemp; // ����¶�
	double		dThreshold; // �����ֵ
	tagAnaMeltCurvePara(){
		strTarget.Empty();
		strTubeFlag.Empty();
		iChannelNo = 0;
		strDye.Empty();
		dMinTemp = 60;
		dMaxTemp = 90;
		dThreshold = 10;
	}
};

// ��Ŀ������ⷶΧ
struct tagAnaInspectScope
{
	CString		strTarget; //Ŀ����Ϣ
	int			nChannelNo;	 //ͨ��
	CString		strDye; // Ⱦ��
	double		dLowerLimit; //�������
	double		dTopLimit;	//�������
	tagAnaInspectScope(){
		strTarget.Empty();
		nChannelNo = -1;
		strDye.Empty();
		dLowerLimit = 0.0; // ����ӽ�0�����ʾû������
		dTopLimit = 0.0;
	}
};

// �����ж���������
enum eAnaBasicRuleType
{
	RULE_TYPE_QC = 0, // ʵ���ʿ�/�ʿ�Ʒ�ʿ�?
	RULE_TYPE_SAMPLE, // ��Ʒ�ʿأ���������/�ز�������
	RULE_TYPE_RESULT, // ����ж�
};
// ��Ŀ��������
enum eAnaDataType
{
	DATA_TYPE_CT = 0,
	DATA_TYPE_RN,
	DATA_TYPE_CN,
};
// ��Ŀ�ȽϷ�����
enum eItemOperatorType
{
	OPERATOR_LESS_THAN = 0, // С��
	OPERATOR_LESS_EQUAL, // С�ڵ���
	OPERATOR_MORE_THAN, // ����
	OPERATOR_MORE_EQUAL, // ���ڵ���
	OPERATOR_EQUAL_TO, // ����
	OPERATOR_UNEQUAL_TO, // ������
};

// �����ж�����
struct tagAnaBasicRule
{
	eAnaBasicRuleType	nRuleType; // �ж���������
	eSampleType			nSampleType; // ��������
	CString			strTarget; // ָ��
	int				nChannelNo;	 //ͨ��
	CString			strDye; // Ⱦ��
	eAnaDataType	nDataType; // �������ͣ�Ct/Rn/Cn��
	double			dValueFront; // ǰ����ֵ
	eItemOperatorType nOperFront; // ǰ����ֵ�ȽϷ���ֻ��С�ں�С�ڵ��ڣ�������ʾ�ͼ��������෴
	double			dValueBack; // ������ֵ
	eItemOperatorType nOperBack; // ������ֵ�ȽϷ�
	CString			strConclusion; // ����
	COLORREF		clrResult; // ������ɫ

	BOOL		bUseHighRule; // �Ƿ�ʹ�ø߼�����
	CString		strRuleFile; // ����߼�������ļ�
	CString		strHighRule; // �߼�����Ľ���

	tagAnaBasicRule(){
		nRuleType = RULE_TYPE_RESULT;
		nSampleType = SAMPLE_TYPE_UNKNOWN;
		strTarget.Empty();
		nChannelNo = -1;
		strDye.Empty();
		nDataType = DATA_TYPE_CT;
		dValueFront = 0.0;
		nOperFront = OPERATOR_LESS_THAN;
		dValueBack = 0.0;
		nOperBack = OPERATOR_LESS_THAN;
		strConclusion.Empty();
		clrResult = RGB(0,0,0);

		bUseHighRule = FALSE;
		strRuleFile.Empty();
		strHighRule.Empty();
	}
};

//****************************************************************************************************************
// Ӳ����λ��PCR������������ò���

// ����PCR�ǵ��¶�ģʽ
enum ePCRTempMode
{
	TEMP_MODE_UPDOWN = 0, // ������
	TEMP_MODE_CONSTANT, // ����PCR��
};

// �¶ȿ��Ʒ�ʽ
enum eTempCtrlMode
{
	TEMP_CTRL_NONE = 0, // ������
	TEMP_CTRL_TUBE = 1, // �ܿ���
	TEMP_CTRL_BLOCK = 2, // ģ�����
};

///�¶ȿ�������
enum eTempCtrlType
{
	TEMP_CTRL_NORMAL = 0,    // ����PCR��������
	TEMP_CTRL_MELT   = 1,    // �ܽ����߿�������
	TEMP_CTRL_GRADIENT = 2,  // �ݶ�PCR��������
	TEMP_CTRL_OTHER = 3      // �������Բ�������
};

///�¶ȸ�ͨ��˵��
enum eTempChannelType
{
	TEMP_CHANNEL_ENVIRONMENT = 0,// �����¶�
	TEMP_CHANNEL_POWER = 1, // ��Դ�¶�
	TEMP_CHANNEL_SCAN = 3, // ɨ���¶�
	TEMP_CHANNEL_LID = 4, // �ȸ�
	TEMP_CHANNEL_HEATSINK = 5,// �ȳ�ɢ���� 
	TEMP_CHANNEL_PET1 = 6, // ������3��ͨ��
	TEMP_CHANNEL_PET2 = 7,
	TEMP_CHANNEL_PET3 = 8
};

// MPPCģ����Ƶ�ѹ��λ
enum eMPPCVoltageGear
{
	MPPC_VOLGEAR_HIGH = 0,   // �ߵ�λ
	MPPC_VOLGEAR_MIDDLE = 1,   // �м䵵λ
	MPPC_VOLGEAR_LOW = 2,   // �͵�λ
};

// ״̬����˸ģʽ
enum eStateLEDWorkMode
{
	STALED_RED_ERROR = 0, // ����ָʾ�ƣ��д���ʱ����� 
	STALED_GREEN_IDLE  = 1, // ϵͳ����ʱ�̵Ƴ���
	STALED_GREEN_BUSY  = 2, // ϵͳæʱ�̵ƾ�����˸
	STALED_GREEN_GETIN_GETOUT = 3, // ���֡�����ʱ�̵Ƶ�Ƶ��˸
	STALED_GREEN_BTNDOWN = 4,  // ��Ч������ʱ�̵Ƶ�Ƶ������
	STALED_YELLOW_PCR_BTNDOWN = 5  // ϵͳPCR�����У��м�����ʱ�Ƶ������û�ȷ�Ϻ�ȡ���Ƶ�״̬���޸�ϵͳ����״̬
};

// ������״̬
enum eSysBoxStatus{
	BOXSTATE_IN = 0, // ����״̬
	BOXSTATE_OUT = 1,  // ����״̬
	BOXSTATE_OTHER = 2,  // ������ȷλ��
	BOXSTATE_UNKNOW = 3  // δ��ʼ����δ֪λ��
};

// ͨ��ɨ��ģʽ
enum eChannelScanlMode
{
	CHANNEL_SCAN_ALL = 0, // ȫͨ��ɨ��
	CHANNEL_SCAN_SEL, // ����ѡ��ͨ��ɨ��
};

// ����ɨ��ģʽ
enum eMeltScanMode
{
	MELT_SCAN_FAST = 0,   ///< ����ģʽ
	MELT_SCAN_STANDARD = 1,  ///< ��׼ģʽ
};

// ɨ�迪ʼλ��
enum eScanStartPos
{
	SCAN_START_LT = 0, // ɨ��ӿװ�����Ͻǿ�ʼ
	SCAN_START_RT, // ���Ͽ�ʼɨ��
};

// ʵ����׶�����
enum eExpStageType
{
	STAGE_LID_HEATER = 0, // �ȸǼ��Ƚ׶Σ����Բ��ڳ������
	STAGE_AMPLIFY = 1, // ������
	STAGE_MELT = 2, // �۽��
	STAGE_HOLD = 3, // ���ֽ׶�
};


// ʵ�鲽���ⷽʽ
enum eStepCheckType
{
	CHECK_NONE = 1, // �����
	CHECK_END_POINT = 2, // ĩ���⣬��Ӧ���������
	CHECK_ALL_POINT = 3, // ȫ���⡣��Ӧ�۽�����
};

// ʵ������/��������/��Ŀ����
enum eExperimentType
{
	EXP_TYPE_CUSTOM = 0, // ͨ������
	EXP_TYPE_ABSOLUTE, // ���Զ���
	EXP_TYPE_MELT, // �۽�����
	EXP_TYPE_RELATIVE, // ��Զ���
	EXP_TYPE_ALLELE, // ��λ����
};

// ��Ӧ������
enum eTubeType
{
	TUBE_TRANSPARENT= 0, // ͸����
	TUBE_WHITE, // �׹�
};

// ��ɫƬ��Ϣ
struct tagScanChannelInfo
{
	int iType; // ��·����, 0�������ã� 1������MPPC����PCRӫ���· 2�� ����PMT����PCRӫ���· 3�� ����APD����PCRӫ���· 4:У׼��·
	int iExPosition; // ������λ��
	int iExWaveLen; // ���������Ĳ���
	int iExRange; // �����Ⲩ����Ч��Χ
	int iEmPosition; // �����λ��
	int iEmWaveLen; // ��������Ĳ���
	int iEmRange; // ����Ⲩ����Ч��Χ
};

// Ⱦ��Ŀ��ͨ����Ϣ
struct tagDyeChannelInfo
{
	int		iChannel;
	CString strTarget;
	CString strDye;
	CString	strQuencher;
	COLORREF clrTarget;
	BOOL	bDefault;
};

// ʹ�ÿװ�����
enum ePlateModeType
{
	PLATE_TYPE_PORE = 0, // ͨ�ÿװ�
	PLATE_TYPE_BLOCK, // ģ��
};

// �װ����з���
enum ePlateSortMode
{
	PLATE_SORT_HORZ = 0, // ����
	PLATE_SORT_VERT, // ����
};

// У׼�㷨����
enum eCalibrateMethod
{
	CALIBRATE_NONE = 0,
	CALIBRATE_TURBIDITY, // �Ƕ�У׼
};

struct tagPlateModeInfo
{
	ePlateModeType	nPlateType; // �װ����ͣ��ǿװ廹��ģ��
	int				iPlateCount; // ģ����
	ePlateSortMode	nSortMode; // ģ���������������
	int				iHoriCount; // �������
	int				iVertCount; // �������
	tagPlateModeInfo()
	{
		nPlateType = PLATE_TYPE_PORE;
		iPlateCount = 1;
		nSortMode = PLATE_SORT_HORZ;
		iHoriCount = 12;
		iVertCount = 8;
	}
};

// �豸Ӳ��״̬�붨��
struct tagHardwareStatus
{
	BYTE nDevRun;          ///< ϵͳ״̬+�����	1

	BYTE nXMotState;       ///< X���ʼ��״̬+����״̬	1
	WORD wXMotPos;		   ///<	X�ᵱǰλ��	2
	BYTE nXMotDirection;   ///< X�ᵱǰ���з���	1

	BYTE nYMotState;	   ///< Y���ʼ��״̬+����״̬	1
	WORD wYMotPos;		   ///< Y�ᵱǰλ��	2
	BYTE nYMotDirection;   ///< Y�ᵱǰ���з���	1

	BYTE nZMotState;			///< Z���ʼ��״̬+����״̬	1
	WORD wZMotPos;				///< Z�ᵱǰλ��	2
	BYTE nZMotDirection;		///< Z�ᵱǰ���з���	1

	BYTE nUMotState;			///< U������ֳ�ʼ��״̬+����״̬	1
	WORD wUMotPos;				///< U������ֵ�ǰλ��	2
	BYTE nUMotDirection;		///< U������ֵ�ǰ���з���	1

	BYTE nMotSensor;			///< ��翪�ص�Դ״̬ 
	///< X���翪��״̬	1
	///< Y���翪��״̬	
	///< Z���翪��״̬	
	///< U���翪��״̬	

	BYTE nLED;					///< ��ԴFAM1״̬	1
	///< ��ԴCY5״̬	
	///< ��ԴVIC״̬	
	///< ��ԴFAM4״̬	
	///< ��ԴROX״̬	
	///< ��ԴCY3״̬		
	BYTE nPmtAnalogState;		///< PMTģ���·״̬	1
	BYTE nEeprom;				///< EEPROM��д״̬	1
	BYTE nSMBUart;				///< SMB-UART״̬	1
	WORD wPMT7512Out;			///< PMT��ǰ����	2
	WORD wSMBBackground;		///< SMB��·��������	2
	BYTE nSysBox;				///< ϵͳ���ֳ���״̬	1
	WORD wScannertTemp;				///< ɨ��ͷ��ǰ�¶�	2
	BYTE nSMBParameterInit;				///< SMB��������״̬	1
	BYTE nWKBParaInit;			///< WKB��������״̬	1
	BYTE nSysStateLed;			///< ״̬��״̬	1
	BYTE nCurtTempCtrlMode_TubeBlockMode;	///< ��ǰ�¿�ģʽ+ tube block����ģʽ	1	
	BYTE nPETUnit1State;		///< ������1��ǰ״̬	1
	WORD wPETUnit1Set;			///< ������1��ǰ����	2
	WORD wPETUnit1tTemp;		///< ������1��ǰ�¶�	2
	BYTE nPETUnit2State;		///< ������2��ǰ״̬	1
	WORD wPETUnit2Set;			///< ������2��ǰ����	2
	WORD wPETUnit2tTemp;		///< ������2��ǰ�¶�	2
	BYTE nPETUnit3State;		///< ������3��ǰ״̬	1
	WORD wPETUnit3Set;			///< ������3��ǰ����	2
	WORD wPETUnit3tTemp;		///< ������3��ǰ�¶�	2
	BYTE nCapState;				///< �ȸǵ�ǰ״̬	1
	WORD wCapSet;				///< �ȸǵ�ǰ����	2
	WORD wCaptTemp;				///< �ȸǵ�ǰ�¶�	2
	BYTE nAuxerState;			///< �������ȵ�ǰ״̬	1
	WORD wAuxerSet;				///< �������ȵ�ǰ����	2
	WORD wFanTemp;			///< ɢ������ǰ�¶�	2
	BYTE nFanState;			///< ɢ�������ȵ�ǰ״̬	1
	WORD wFanSet;				///< ɢ�������ȵ�ǰ����	2
	WORD wSysFanSet;			///< ϵͳ���ȵ�ǰ����	2
	WORD wSysFantTemp;			///< ϵͳ������ǰ�¶�	2
	BYTE nA4940Rst;				///< ���ʰ幤��״̬	1
	WORD wWKBBackground;		///< WKB��·��������	2
	BYTE nAuxerHState;          ///< ��������H��ǰ״̬
	WORD wAuxerHSet;            ///< ��������H��ǰ����
	BYTE nTransportlockState;    ///< ������״̬
	WORD wPET1PWMOut;           ///< ������1PWM���ֵ
	WORD wPET2PWMOut;           ///< ������2PWM���ֵ
	WORD wPET3PWMOut;           ///< ������3PWM���ֵ
	WORD wReserve2;             ///< Ԥ��2��Byte��δ�õ�   2
};

//�豸Ӳ��״̬λ����
struct tagDeviceStatus
{
	BYTE cXMot;		// X��״̬��0-������1-����
	BYTE cYMot;		// Y��״̬��0-������1-����
	BYTE cZMot;		// Z��״̬��0-������1-����
	BYTE cUMot;		// U��״̬��0-������1-����
	BYTE cMotSense;	// ��翪�أ�0-������1-����
	BYTE cEeprom;	// EEPROM״̬��0-������1-����
	BYTE cPMT;		// PMT״̬��0-������1-����

	BYTE cPETUnit1;	// ������1״̬��0-������1-����
	BYTE cPETUnit2;	// ������2״̬��0-������1-����
	BYTE cPETUnit3;	// ������3״̬��0-������1-����
	BYTE cCap;		// �ȸ�״̬��0-������1-����
	BYTE cFanState;	// ɢ��������״̬��0-������1-����
	BYTE cAuxerState; // ��������״̬��0-������1-����	
	BYTE cA4940Rst;	// ���ʰ�״̬��0-������1-����
	BYTE cSysBox;	// �����ְ�ť״̬��0-������1-�а���

	BYTE cLid; // ����״̬ 0���ر� 1����
};

// �豸������
#pragma pack(1)
struct tagDeviceParams //��ǰ��ȡ�ܷ�Χ��0x000 - 0x9FF��,��2560���ֽ�
{
	// ����Ӳ����Ϣҳ��0x000 - 0x1FF��
	char cDeviceModel[16]; // �豸�ͺ�
	char cDeviceSN[16];  // SN��
	char cDeviceVersion[16]; // �豸Ӳ���汾��
	char cFirmware[16];  // �豸�̼��汾��
	char cReserved1[160];  // �豸�̼��汾��
	char cKeyFilter1[32]; // ��1��·��Ϣ����T505,ET470/30x,ET520/19m
	char cKeyFilter2[32]; // ��2��·��Ϣ
	char cKeyFilter3[32];
	char cKeyFilter4[32];
	char cKeyFilter5[32];
	char cKeyFilter6[32];
	char cKeyFilter7[32];
	char cKeyFilter8[32];
	char cFilterConfig[8];
	char cReserved2[24];

	// �������ҳ��0x200 - 0x2FF��
	WORD wXMotorBackPulse;	// Xscan�����������
	WORD wXMotorMaxFreq; // Xscan�������ٶ�
	WORD wXMotorFreq0;   // Xscan��������ٶ�
	WORD wXMotorScanFreq;// Xscan���ɨ���ٶ�
	WORD wXMotorHomeFreq;   // Xscan�����λ�ٶ�
	WORD wXMotorAccPulse;  // Xscan����Ӽ��������ܸ���
	WORD wXMotorMaxPls;  // Xscan�������г�
	WORD wXMotorScanPulse; // Xscan���ɨ����������
	WORD wXMotorOutDir;    // Xscan���Զ���緽������
	WORD wXMotorBackFreq;	// Xscan��������ٶ�
	WORD wYMotorBackPulse;	// Y�����������
	WORD wYMotorMaxFreq; // Y�������ٶ�
	WORD wYMotorFreq0;   // Y��������ٶ�
	WORD wYMotorScanFreq;// Y���ɨ���ٶ�
	WORD wYMotorHomeFreq;   // Y�����λ�ٶ�
	WORD wYMotorAccPulse;  // Y����Ӽ��������ܸ���
	WORD wYMotorMaxPls;  // Y�������г�
	WORD wYMotorScanPulse; // Y���ɨ����������
	WORD wYMotorOutDir;    // Y���Զ���緽������
	WORD wYMotorBackFreq;	// Y��������ٶ�
	WORD wYMotorMoveToFreq;	// Y����ƶ����ٶ�
	char cReserved3[214];

	// �¿ز���ҳ��0x300 - 0x4FF��
	char cReserved4[512]; 

	// �¿ظ��������ҳ��0x500 - 0x5FF��
	char cReserved5[256]; 

	// ��λ����ҳ��0x600 - 0x6FF��
	char cReserved6[256]; 

	// ӫ���ź�Ӳ�������ҳ��0x700-0x8FF��
	WORD wPMTGainCh1; //ͨ��1PMT����
	char cReserved7[94]; 
	WORD wCrtCoef1To1; // 1ͨ������1ͨ������ֵ/1000ʹ��
	WORD wCrtCoef2To1; // 2ͨ������1ͨ������ֵ/1000ʹ��
	WORD wCrtCoef3To1; // 3ͨ������1ͨ������ֵ/1000ʹ��
	WORD wCrtCoef4To1; // 4ͨ������1ͨ������ֵ/1000ʹ��
	WORD wCrtCoef5To1; // 5ͨ������1ͨ������ֵ/1000ʹ��
	WORD wCrtCoef6To1; // 6ͨ������1ͨ������ֵ/1000ʹ��
	WORD wCrtCoef7To1; // 7ͨ������1ͨ������ֵ/1000ʹ��
	WORD wCrtCoef8To1; // 8ͨ������1ͨ������ֵ/1000ʹ��
	WORD wCrtCoef1To2; // 1ͨ������2ͨ������ֵ/1000ʹ��
	WORD wCrtCoef2To2; // 2ͨ������2ͨ������ֵ/1000ʹ��
	WORD wCrtCoef3To2; // 3ͨ������2ͨ������ֵ/1000ʹ��
	WORD wCrtCoef4To2; // 4ͨ������2ͨ������ֵ/1000ʹ��
	WORD wCrtCoef5To2; // 5ͨ������2ͨ������ֵ/1000ʹ��
	WORD wCrtCoef6To2; // 6ͨ������2ͨ������ֵ/1000ʹ��
	WORD wCrtCoef7To2; // 7ͨ������2ͨ������ֵ/1000ʹ��
	WORD wCrtCoef8To2; // 8ͨ������2ͨ������ֵ/1000ʹ��
	WORD wCrtCoef1To3; // 1ͨ������3ͨ������ֵ/1000ʹ��
	WORD wCrtCoef2To3; // 2ͨ������3ͨ������ֵ/1000ʹ��
	WORD wCrtCoef3To3; // 3ͨ������3ͨ������ֵ/1000ʹ��
	WORD wCrtCoef4To3; // 4ͨ������3ͨ������ֵ/1000ʹ��
	WORD wCrtCoef5To3; // 5ͨ������3ͨ������ֵ/1000ʹ��
	WORD wCrtCoef6To3; // 6ͨ������3ͨ������ֵ/1000ʹ��
	WORD wCrtCoef7To3; // 7ͨ������3ͨ������ֵ/1000ʹ��
	WORD wCrtCoef8To3; // 8ͨ������3ͨ������ֵ/1000ʹ��
	WORD wCrtCoef1To4; // 1ͨ������4ͨ������ֵ/1000ʹ��
	WORD wCrtCoef2To4; // 2ͨ������4ͨ������ֵ/1000ʹ��
	WORD wCrtCoef3To4; // 3ͨ������4ͨ������ֵ/1000ʹ��
	WORD wCrtCoef4To4; // 4ͨ������4ͨ������ֵ/1000ʹ��
	WORD wCrtCoef5To4; // 5ͨ������4ͨ������ֵ/1000ʹ��
	WORD wCrtCoef6To4; // 6ͨ������4ͨ������ֵ/1000ʹ��
	WORD wCrtCoef7To4; // 7ͨ������4ͨ������ֵ/1000ʹ��
	WORD wCrtCoef8To4; // 8ͨ������4ͨ������ֵ/1000ʹ��
	WORD wCrtCoef1To5; // 1ͨ������5ͨ������ֵ/1000ʹ��
	WORD wCrtCoef2To5; // 2ͨ������5ͨ������ֵ/1000ʹ��
	WORD wCrtCoef3To5; // 3ͨ������5ͨ������ֵ/1000ʹ��
	WORD wCrtCoef4To5; // 4ͨ������5ͨ������ֵ/1000ʹ��
	WORD wCrtCoef5To5; // 5ͨ������5ͨ������ֵ/1000ʹ��
	WORD wCrtCoef6To5; // 6ͨ������5ͨ������ֵ/1000ʹ��
	WORD wCrtCoef7To5; // 7ͨ������5ͨ������ֵ/1000ʹ��
	WORD wCrtCoef8To5; // 8ͨ������5ͨ������ֵ/1000ʹ��
	WORD wCrtCoef1To6; // 1ͨ������6ͨ������ֵ/1000ʹ��
	WORD wCrtCoef2To6; // 2ͨ������6ͨ������ֵ/1000ʹ��
	WORD wCrtCoef3To6; // 3ͨ������6ͨ������ֵ/1000ʹ��
	WORD wCrtCoef4To6; // 4ͨ������6ͨ������ֵ/1000ʹ��
	WORD wCrtCoef5To6; // 5ͨ������6ͨ������ֵ/1000ʹ��
	WORD wCrtCoef6To6; // 6ͨ������6ͨ������ֵ/1000ʹ��
	WORD wCrtCoef7To6; // 7ͨ������6ͨ������ֵ/1000ʹ��
	WORD wCrtCoef8To6; // 8ͨ������6ͨ������ֵ/1000ʹ��
	char cReserved8[64]; 

	// δ���壨0x0800-0x09FF��
	char cReserved9[512]; 
};

struct tagStructureParams
{
	BYTE cFrameLength; // ָ���֡�� Ĭ��1����ʾ֡����1���ֽڱ�ʾ��2��2���ֽ�
	BYTE cUseBox; // Ĭ��0���޽����� 1���н�����
	WORD wReserved1; // ����
	WORD wReserved2; // ����

	BYTE cTempMode; // �¿����� 0������ 1������
	BYTE cTempCtrl; // ����ģʽ 0�������� 1���ܿ��� 2��ģ�����
	BYTE cTempModuleCount; // ����ģ������ Ĭ��1
	BYTE cAutoCooling; // �Ƿ�֧���Զ����� 0����֧�� 1��֧�֣�������ʹ��
	BYTE cReserved3; // ����

	BYTE cPlateType; // �װ����� 0����׼�װ� 1��ģ��  2���Զ���
	BYTE cPlateCount; // �װ��ģ���� Ĭ��1
	BYTE cPlateSortType; // �װ��ģ�����з�ʽ 0������ 1������
	BYTE cPlateRowCount; // ��һ�װ��ģ������ Ĭ��8
	BYTE cPlateColCount; // ��һ�װ��ģ������ Ĭ��12
	BYTE cReserved4; // ����

	BYTE cScanMode; // ɨ�跽ʽ 0��ȫͨ��ɨ�� 1������ѡ��ͨ��ɨ��
	BYTE cScanOrigin; // ɨ��ģʽ 0�������Ͽ�ʼU��ɨ�� 1�������Ͽ�ʼU��ɨ��
	BYTE cScanPathCount; // ɨ���·�� 1/2�������ƶ�ɨ�����(ɨ��ͷ��·����)
	BYTE cReserved5; // ����
	
	BYTE cSupportMelt; // �Ƿ�֧������ 0����֧�� 1��֧�֣�Ĭ�ϣ�
	BYTE cSupportMultiMelt; // �Ƿ�֧�ֶ�ɫ���� 0����֧�� 1��֧�֣�Ĭ�ϣ�
	BYTE cMeltPreDelay; // ������ʼǰ�����ȶ�ʱ�䣨�룩Ĭ��60�룬����ǰ�沽��ĵȴ�ʱ��
	BYTE cMeltBeginTemp; // ������ʼ�¶� Ĭ��60��
	BYTE cMeltBeginPreTemp; // ������ʼ�¶ȵ�ǰ�ý����� Ĭ��3��
	BYTE cMeltMinIncrement; // ������С�¶��ݶȣ�0.01�ȣ�Ĭ��50����ʾ0.5��
	BYTE cMeltStepDelay; // �����ݶ����º��ȶ�ʱ�䣨0.1�룩Ĭ��60����ʾ6��
	BYTE cReserved6; // ����

	BYTE cTempChannelCount; // �¶�����ͨ���� ͨ������1...N�������ȸ�ͨ��
	WORD  wTempChannelFlag; // �¶�ͨ���Ƿ�ʹ�ñ�־ 1-16ͨ����λ0/1���
	BYTE cTempCtrlTop; // ��������¶� Ĭ��90
	BYTE cTempCtrlLower; // ��������¶� Ĭ��30
	BYTE cTempCtrlMaxTime; // �����ʱ�� Ĭ��60��
	BYTE cTempLegalGap; // ��������ƫ�Χ(0.1��) Ĭ��50����ʾ5��
	BYTE cTempPeltierLower; // �ȸ����¹����������������¶� Ĭ��15��	
	BYTE cLidHeader; // �Ƿ�֧���ȸ� 0����֧�� 1��֧��
	BYTE cLidTempTop; // �ȸ�����¶� Ĭ��105
	BYTE cLidTempLower; // �ȸ�����¶� Ĭ��30
	BYTE cLidTempMaxTime; // �ȸǼ����ʱ�� Ĭ��15���ӣ���λ������
	BYTE cLidTempLegalGap; // �ȸǿ�������ƫ�Χ(0.1��) Ĭ��50����ʾ5��
	WORD wReserved7; // ����

	WORD wScanOnceTime; // ����ɨ��һ������ʱ�䣨0.01�룩
	BYTE cScanChangeRowTime; // �����������ʱ�䣨����) Ĭ��0���ݲ�����
	BYTE cUseCrosstailk; // ͨ������ϵ��ʹ�÷�ʽ 0����ʹ�� 1���������� 2���û����� 3���������û�����
	BYTE cCalibratePara; // У׼�㷨������0���� 1���Ƕȵ���
	BYTE cReserved8; // ����
	WORD wReserved9; // ����

	BYTE cUseFilter; // �Ƿ�ʹ�����������˲��� 0����ʹ�� 1��ʹ��
	BYTE cFilterAmplifyMethod; // �������������˲���ʽ 0�����˲�������1-255���˲�����
	BYTE cFilterAmplifyShowMethod; // ��ʾ��������ʹ���˲���ʽ 0�����˲�������1-255���˲�����
	BYTE cFilterMeltMethod; // �۽����������˲���ʽ 0�����˲�������1-255���˲�����

	char cReserved10[454]; 
};

#pragma pack()

//****************************************************************************************************************
// �㷨��ز���

#define FILTERSELECTNUM	5	//�ṩ������˲�ѡ�����


// ��һ��������ʾ��������
struct tagCurveNormalizeShowPara
{
	TCHAR strDyeName[256]; ///< Ⱦ������
	BOOL bCurveAdjust; // �Ƿ����������ʾ����
	double dAdjustRatio; // ������ʾ��������

	tagCurveNormalizeShowPara()
	{
		bCurveAdjust = FALSE;
		dAdjustRatio = 1.0;
	}
};
typedef CArray <tagCurveNormalizeShowPara*,tagCurveNormalizeShowPara*> CCurveNormalizeShowParaArray;

// �˲�����
enum eFilterType
{
	FILTER_NONE = 0, // ���˲�
	FILTER_MEDIAN = 1, // ��ֵ�˲�
	FILTER_FM_BN = 2, // ǰM��N�˲�
	FILTER_TRIANGLE_29 = 4,///< 29�������˲�
	FILTER_GAUSS_31 = 5  ///< 31��α��˹
};

// �˲�����������Ϣ
struct tagFilterItem
{
	int iFilterUser; // �˲�����ʹ���ߣ���Ϊ0����ʹ�ã�1���������ݡ�2���۽����� 3��������ʾ����
	eFilterType nType; // �˲�����
	int iTimes; // �˲�����
	int iPara1; // ����1������ֵ�˲�ʱ��ʾ���ڣ���ǰM��N�˲��Ǳ�ʾM
	int iPara2; // ����2������ֵ�˲�ʱ��Ч����ǰM��N�˲��Ǳ�ʾN 
};

//****************************************************************************************************************
// ��������������ز���

typedef enum PermissionType
{
	EPT_ORDINARY = 0, // ��ͨ�û�
	EPT_ADMIN,	//����Ա
	EPT_REAGENT, // �Լ��з���Ա��������Ա
	EPT_DEVELOPER, // �����з���Ա
	EPT_REPAIR, // ά����Ա
	EPT_VERIFIER, // �����
	EPT_IVD	//IVDģʽ�û�������ͨ�û��㼶�ͣ�ֻ�ܴ�ģ���ļ�����ʵ���ļ�����ʵ��
}EPERMISSIONTYPE;

// ��Ʒ���ñ������û��������
struct tagExpSampleTitleUI
{
	UINT			nColCount; ///< ����
	CUIntArray		arrayColWidth; ///< ������
	CStringArray	arrayName; ///< ������
};

// ʵ���߳�����״̬
enum eExpRunStatus
{
	STATUS_STOP = 0, // ��������
	STATUS_RUNNING, // ����
	STATUS_ASK_STOP, // Ҫ�����
	STATUS_STOP_ERROR, // ��������
};

typedef enum AnalyseResult{
	EAR_POSITVE,EAR_NEGATIVE,EAR_SUSPEND,EAR_UNHANDLED
}EANALYSERESULT;

enum eInstanceStatus
{
	INSTANCE_READY = 0,
	INSTANCE_USING,
	INSTANCE_ERROR,
	INSTANCE_SELFCHECK_FAIL,
	INSTANCE_TEMP_HIGH, // �¶ȹ��߲�������
	INSTANCE_TEMP_LOW, // �¶ȹ��Ͳ�������
	INSTANCE_FLUO_HIGH, // ӫ��ֵ���߲�������
	INSTANCE_FLUO_LOW, // ӫ��ֵ���Ͳ�������
};

//****************************************************************************************************************
// ���ú���

#define SAFE_DELETE(pointer) {if(pointer != NULL){delete pointer;pointer=NULL;}}
#define SAFE_DELETE_MULTI(pointer) {if(NULL != pointer){delete [] pointer;pointer = NULL;}}

template<typename T>
void MyDeletePtrPcrCtrlLib(T** pData)
{
	if((NULL != pData) && (NULL != *pData))
	{
		delete *pData;
		*pData = NULL;
	}
}

template<typename T>
void MyDeletePtrPcrCtrlLibMulti(T** pData)
{
	if((NULL != pData) && (NULL != *pData))
	{
		delete [] *pData;
		*pData = NULL;
	}
}
