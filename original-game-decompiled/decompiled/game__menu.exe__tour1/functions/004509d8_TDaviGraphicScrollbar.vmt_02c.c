
/* ==== TDaviGraphicScrollbar.vmt_02c @ 004509d8 ==== 
 * signature: int * __register TDaviGraphicScrollbar.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004509d8-00450aaf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviGraphicScrollbar_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  int iVar4;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TCustomControl_vmt_02c(param_1,'\0',param_3);
  piVar2 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX_00);
  param_1[0x80] = (int)piVar2;
  piVar2 = TDaviScrollbarThumb_vmt_02c((int *)&PTR_TWinControl_vmt_000_0044fe94,'\x01',param_1);
  param_1[0x82] = (int)piVar2;
  (**(code **)(*piVar2 + 100))(piVar2,param_1);
  TDaviGraphicButton_set_Definition(param_1[0x82],param_1[0x81]);
  param_1[0x85] = 0xfa;
  param_1[0x86] = 0x32;
  param_1[0x7c] = 5;
  param_1[0x84] = 5;
  param_1[0x83] = 5;
  TControl_set_Height(param_1,200);
  iVar1 = *(int *)(param_1[0x82] + 0x38);
  iVar4 = iVar1 + 10;
  if (SCARRY4(iVar1,10)) {
    thunk_FUN_00402738(param_1[0x82]);
    iVar4 = extraout_EDX;
  }
  TControl_set_Width(param_1,iVar4);
  if (cVar3 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


