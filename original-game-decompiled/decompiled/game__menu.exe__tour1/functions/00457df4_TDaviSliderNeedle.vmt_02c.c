
/* ==== TDaviSliderNeedle.vmt_02c @ 00457df4 ==== 
 * signature: int * __register TDaviSliderNeedle.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00457df4-00457e66
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviSliderNeedle_vmt_02c(int *param_1,char param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  uVar1 = FUN_00402ff8(param_3,(int)&PTR_TWinControl_vmt_000_00457714);
  if ((char)uVar1 == '\0') {
    FUN_00403a20("Assertion failure");
  }
  TDaviGraphicButton_vmt_02c(param_1,'\0',param_3);
  iVar2 = FUN_00403010(param_3,(int)&PTR_TWinControl_vmt_000_00457714);
  param_1[0x89] = iVar2;
  if (cVar3 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


