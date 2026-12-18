#ifndef ICOM_STRUCTS_H
#define ICOM_STRUCTS_H

//===>>>>> PIS data ===>>>>

struct PIS_Status
{
unsigned short ILifeSignIcom__;
unsigned short IGeneralSysMode;
unsigned char IIcomStatus_Car01;
unsigned char IIcomStatus_Car24;
unsigned char IAcpStatus_Car01;
unsigned char IAcpStatus_Car24;
unsigned char IMcpStatus_Car01;
unsigned char IMcpStatus_Car24;
unsigned char IAccStatus_CarXX[24];
unsigned char IMaintLanguage__;
unsigned char ISelfTest;
unsigned char AIcomDeviceError_CarXX;
unsigned char AAcpDeviceError_CarXX;
unsigned char AMcpDeviceError_CarXX;
unsigned char AAccDeviceError_CarXX[3];
unsigned char AFrontDestIndiError_CarXX;
unsigned char ALCDError_CarXX_IM01[3];
unsigned char ALCDError_CarXX_IM02[3];
unsigned char ALCDError_CarXX_PID1[3];
unsigned char ALCDError_CarXX_PID2[3];
unsigned char ALCDError_CarXX_IM1y;
unsigned char ASideDestIndiError_CarXX_SDI1[3];
unsigned char ASideDestIndiError_CarXX_SDI2[3];

unsigned short Reserved01;

unsigned short ILifeSignNVR_Car03;
unsigned short ILifeSignNVR_Car06;
unsigned short ILifeSignNVR_Car10;
unsigned short ILifeSignNVR_Car15;
unsigned short ILifeSignNVR_Car19;
unsigned short ILifeSignNVR_Car22;

unsigned char ICctvScreenStatus_Car01;
unsigned char ICctvScreenStatus_Car24;

unsigned short INVRStatus_Car03;
unsigned short INVRStatus_Car06;
unsigned short INVRStatus_Car10;
unsigned short INVRStatus_Car15;
unsigned short INVRStatus_Car19;
unsigned short INVRStatus_Car22;

unsigned short DCmdDisplayCam_Cab1;
unsigned short DCmdDisplayCam_Cab2;

unsigned char IDevIpAddress_Car03[16];
unsigned char IDevIpAddress_Car06[16];
unsigned char IDevIpAddress_Car10[16];
unsigned char IDevIpAddress_Car15[16];
unsigned char IDevIpAddress_Car19[16];
unsigned char IDevIpAddress_Car22[16];

unsigned char IDVRMajorFail_CarXX;
unsigned char IDVRMinorFail_CarXX;

unsigned char IStorUnitMajorFail_CarXX;
unsigned char IStorUnitMinorFail_CarXX;
unsigned char IStorUnitPresent_CarXX;

unsigned char AVestCamError_CarXX_Cam01[3];
unsigned char AVestCamError_CarXX_Cam02[3];
unsigned char AVestCamError_CarXX_Cam03[3];
unsigned char AVestCamError_CarXX_Cam04[3];
unsigned char AVestCamError_CarXX_Cam05[3];
unsigned char AVestCamError_CarXX_Cam06[3];

unsigned char ACorrCamError_CarXX_Cam07[3];
unsigned char ACorrCamError_CarXX_Cam08[3];

unsigned char ACabCamError_CarXX_Cam09;
unsigned char ACabCamError_CarXX_Cam10;

unsigned char ARearCamError_CarXX_Cam11;
unsigned char ARearCamError_CarXX_Cam12;

unsigned char AFrontCamError_CarXX_Cam13;
unsigned char APantCamError_CarXX_Cam14;

unsigned char AInCoachDispError_CarXX_ICD1[3];
unsigned char AInCoachDispError_CarXX_ICD2[3];

};

//=====>>> record mode ===>>>>

struct Record_Mode
{
unsigned char IVestCamRecordMode_CarXX_Cam01[24];
unsigned char IVestCamRecordMode_CarXX_Cam02[24];
unsigned char IVestCamRecordMode_CarXX_Cam03[24];
unsigned char IVestCamRecordMode_CarXX_Cam04[24];
unsigned char IVestCamRecordMode_CarXX_Cam05[24];
unsigned char IVestCamRecordMode_CarXX_Cam06[24];

unsigned char ICorrCamRecordMode_CarXX_Cam07[24];
unsigned char ICorrCamRecordMode_CarXX_Cam08[24];

unsigned char ICabCamRecordMode_Car01_Cam09;
unsigned char ICabCamRecordMode_Car24_Cam09;

unsigned char ICabCamRecordMode_Car01_Cam10;
unsigned char ICabCamRecordMode_Car24_Cam10;

unsigned char IRearCamRecordMode_Car01_Cam11;
unsigned char IRearCamRecordMode_Car08_Cam11;
unsigned char IRearCamRecordMode_Car12_Cam11;
unsigned char IRearCamRecordMode_Car13_Cam11;
unsigned char IRearCamRecordMode_Car17_Cam11;
unsigned char IRearCamRecordMode_Car24_Cam11;
unsigned char IRearCamRecordMode_Car01_Cam12;
unsigned char IRearCamRecordMode_Car08_Cam12;
unsigned char IRearCamRecordMode_Car12_Cam12;
unsigned char IRearCamRecordMode_Car13_Cam12;
unsigned char IRearCamRecordMode_Car17_Cam12;
unsigned char IRearCamRecordMode_Car24_Cam12;

unsigned char IFrontCamRecordMode_Car01_Cam13;
unsigned char IFrontCamRecordMode_Car24_Cam13;

unsigned char IPantCamRecordMode_Car03_Cam14;
unsigned char IPantCamRecordMode_Car10_Cam14;
unsigned char IPantCamRecordMode_Car15_Cam14;
unsigned char IPantCamRecordMode_Car19_Cam14;
unsigned char IPantCamRecordMode_Car22_Cam14;
unsigned char Reserved02;

};

//=== >> door operatio-communication ====>>>>


struct IcomCommunication
{
unsigned char DCabToCabComAccept_CabX;
unsigned char DCabToCabComEnd_CabX;
unsigned char DCabToCabComHold_CabX;
unsigned char DCabToCabComReject_CabX;
unsigned char DCabToCabComRqst_CabX;
unsigned char ELiveAnnouncement_CarXX;
unsigned char IComFunc_Cab1;
unsigned char IComFunc_Cab2;

unsigned char ETextMessAutoTriggerID_Cab1;
unsigned char ETextMessManTriggerID_Cab2;
unsigned char Reserved03;
};

struct IcomPubAddress
{
unsigned char DDoorCloseAnnounce_CarXX[3];
unsigned char DDoorObstAnnounce_AccXX[3];
unsigned char DDoorOpenAnnounce_AccXX[3];
unsigned char EOccPublicAddressRequest_CarXX;
unsigned char EPreRecMessageID_Car01;
unsigned char EPreRecMessageID_Car24;
unsigned char EPreRecMessageStart_CabX;
unsigned char EPreRecMessageStop_CabX;
unsigned short Reserved04;

};

//===>>>> Pass-Comm structure===>>>>
struct Icom_Pass_Comm
{
unsigned short IEtbuStatus_CarXX_Etbu11[24];
unsigned short IEtbuStatus_CarXX_Etbu12[24];
unsigned short IEtbuStatus_CarXX_Etbu21[24];
unsigned short IEtbuStatus_CarXX_Etbu22[24];
unsigned short IEtbuStatus_Car01_Etbu3;
unsigned short IEtbuStatus_Car24_Etbu3;

unsigned char AEtbuDeviceError_CarXX_Etbu11[3];
unsigned char AEtbuDeviceError_CarXX_Etbu12[3];
unsigned char AEtbuDeviceError_CarXX_Etbu21[3];
unsigned char AEtbuDeviceError_CarXX_Etbu22[3];
unsigned char AEtbuDeviceError_CarXX_Etbu3;

unsigned char Reserved05;

unsigned short Reserved06;

};


//===>>>> route structure =====>>>>

struct IcomRoute
{

unsigned char IApproachStation;
unsigned char IInsideStation;
unsigned char ILeavingStation;
unsigned char INextStatioSkip_MCP1_CarXX;
unsigned char EEndOfServiceTrigger;
unsigned char IMissionModeAutoAvail;
unsigned char Reserved01;
unsigned char ICurrentStationID;
unsigned char INextStationID;
unsigned char IRouteID;

unsigned short ITrainID;
unsigned short ILineNumber;
unsigned short MTimeToNextStation;
unsigned short IApproachStationDist;
unsigned short IInsideStationDist;
unsigned short IIntermediateStationDist;
unsigned short Reserved07;

unsigned int IArrivalTime;
unsigned int IDepartureTime;

};

//====>>>> software version ====>>>>>>

struct IcomSofVer
{
unsigned char IIComDeviceSwVer_Car01;
unsigned char IIComDeviceSwVer_Car24;
unsigned char IAcpDeviceSwVer_Car01;
unsigned char IAcpDeviceSwVer_Car24;
unsigned char IMcpDeviceSwVer_Car01;
unsigned char IMcpDeviceSwVer_Car24;
unsigned char IAccDeviceSwVer_CarXX[24];

unsigned char IFrontDestIndiSwVer_Car01;
unsigned char IFrontDestIndiSwVer_Car24;
unsigned char ILCDSwVer_CarXX_IM01[24];
unsigned char ILCDSwVer_CarXX_IM02[24];
unsigned char ILCDSwVer_CarXX_PID1[24];
unsigned char ILCDSwVer_CarXX_PID2[24];
unsigned char ILCDSwVer_Car12_IM11;
unsigned char ILCDSwVer_Car12_IM12;
unsigned char ILCDSwVer_Car12_IM13;
unsigned char ILCDSwVer_Car12_IM14;
unsigned char ILCDSwVer_Car12_IM15;
unsigned char ILCDSwVer_Car12_IM16;
unsigned char ILCDSwVer_Car12_IM17;
unsigned char Reserved08;

unsigned char ISideDestIndiSwVer_CarXX_SDI1[24];
unsigned char ISideDestIndiSwVer_CarXX_SDI2[24];

unsigned char TBD[3]; // discuss

unsigned char Reserved09;
unsigned char INvrSwVer_Car03;
unsigned char INvrSwVer_Car06;
unsigned char INvrSwVer_Car10;
unsigned char INvrSwVer_Car15;
unsigned char INvrSwVer_Car19;
unsigned char INvrSwVer_Car22;

unsigned char IInCoachDispSwVer_CarXX_ICD1[24];
unsigned char IInCoachDispSwVer_CarXX_ICD2[24];
unsigned char IVestCamSwVer_CarXX_Cam01[24];
unsigned char IVestCamSwVer_CarXX_Cam02[24];
unsigned char IVestCamSwVer_CarXX_Cam03[24];
unsigned char IVestCamSwVer_CarXX_Cam04[24];
unsigned char IVestCamSwVer_CarXX_Cam05[24];
unsigned char IVestCamSwVer_CarXX_Cam06[24];
unsigned char ICorrCamSwVer_CarXX_Cam07[24];
unsigned char ICorrCamSwVer_CarXX_Cam08[24];

unsigned char ICabCamSwVer_Car01_Cam09;
unsigned char ICabCamSwVer_Car24_Cam09;
unsigned char ICabCamSwVer_Car01_Cam10;
unsigned char ICabCamSwVer_Car24_Cam10;
unsigned char IRearCamSwVer_Car01_Cam11;
unsigned char IRearCamSwVer_Car08_Cam11;
unsigned char IRearCamSwVer_Car12_Cam11;
unsigned char IRearCamSwVer_Car13_Cam11;
unsigned char IRearCamSwVer_Car17_Cam11;
unsigned char IRearCamSwVer_Car24_Cam11;
unsigned char IRearCamSwVer_Car01_Cam12;
unsigned char IRearCamSwVer_Car08_Cam12;
unsigned char IRearCamSwVer_Car12_Cam12;
unsigned char IRearCamSwVer_Car13_Cam12;
unsigned char IRearCamSwVer_Car17_Cam12;
unsigned char IRearCamSwVer_Car24_Cam12;
unsigned char IFrontCamSwVer_Car01_Cam13;
unsigned char IFrontCamSwVer_Car24_Cam13;
unsigned char IPantCamSwVer_Car03_Cam14;
unsigned char IPantCamSwVer_Car06_Cam14;
unsigned char IPantCamSwVer_Car10_Cam14;
unsigned char IPantCamSwVer_Car15_Cam14;
unsigned char IPantCamSwVer_Car19_Cam14;
unsigned char IPantCamSwVer_Car22_Cam14;
unsigned char Reserved10;


unsigned char IEtbuDeviceSwVer_CarXX_Etbu11[24];
unsigned char IEtbuDeviceSwVer_CarXX_Etbu12[24];
unsigned char IEtbuDeviceSwVer_CarXX_Etbu21[24];
unsigned char IEtbuDeviceSwVer_CarXX_Etbu22[24];
unsigned char IEtbuDeviceSwVer_Car01_Etbu3;
unsigned char IEtbuDeviceSwVer_Car24_Etbu3;
unsigned short Reserved11;

};

#endif
