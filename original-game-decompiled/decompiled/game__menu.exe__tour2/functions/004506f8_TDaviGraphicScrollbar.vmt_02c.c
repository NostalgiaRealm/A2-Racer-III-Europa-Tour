
/* ==== TDaviGraphicScrollbar.vmt_02c @ 004506f8 ==== 
 * signature: int * __register TDaviGraphicScrollbar.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004506f8-004507c8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviGraphicScrollbar_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TCustomControl_vmt_02c(param_1,'\0',param_3);
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159bc,'\x01',extraout_ECX_00);
  param_1[0x80] = (int)piVar1;
  piVar1 = TDaviScrollbarThumb_vmt_02c((int *)&PTR_TWinControl_vmt_000_0044fc18,'\x01',param_1);
  param_1[0x82] = (int)piVar1;
  (**(code **)(*piVar1 + 100))(piVar1,param_1);
  TDaviGraphicButton_set_Definition(param_1[0x82],param_1[0x81]);
  param_1[0x85] = 0xfa;
  param_1[0x86] = 0x32;
  param_1[0x7c] = 5;
  param_1[0x84] = 5;
  param_1[0x83] = 5;
  TControl_set_Height(param_1,200);
  TControl_set_Width(param_1,*(int *)(param_1[0x82] + 0x38) + 10);
  if (cVar2 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


