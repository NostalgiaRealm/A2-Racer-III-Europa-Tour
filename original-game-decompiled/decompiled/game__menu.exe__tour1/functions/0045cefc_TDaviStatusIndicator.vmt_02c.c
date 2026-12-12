
/* ==== TDaviStatusIndicator.vmt_02c @ 0045cefc ==== 
 * signature: undefined TDaviStatusIndicator.vmt_02c(void)
 * body: 0045cefc-0045cf90
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviStatusIndicator_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TGraphicControl_vmt_02c(param_1,'\0',param_3);
  TDaviStatusIndicator_set_BackColor(param_1,0);
  TLabel_set_Color((int)param_1,0x8000);
  TDaviStatusIndicator_set_DeltaColor(param_1,0xff0000);
  TDaviStatusIndicator_set_Min(param_1,0);
  TDaviStatusIndicator_set_Max(param_1,100);
  TDaviStatusIndicator_set_Position(param_1,0);
  TDaviStatusIndicator_set_Delta(param_1,0);
  TControl_set_Width(param_1,100);
  TControl_set_Height(param_1,10);
  if (cVar1 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


