
/* ==== TDaviGraphicGrid.vmt_02c @ 0045179c ==== 
 * signature: undefined TDaviGraphicGrid.vmt_02c(void)
 * body: 0045179c-00451866
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviGraphicGrid_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TGraphicControl_vmt_02c(param_1,'\0',param_3);
  TControl_set_Width(param_1,100);
  TControl_set_Height(param_1,100);
  param_1[0x46] = 5;
  param_1[0x48] = 5;
  param_1[0x49] = 0;
  param_1[0x4d] = 0x18;
  param_1[0x4a] = 0xc0c0c0;
  param_1[0x4b] = 0xc0c0c0;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined1 *)((int)param_1 + 0x131) = 1;
  iVar1 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX_00);
  param_1[0x47] = iVar1;
  piVar2 = FUN_00416668((int *)FUN_0041517c,'\x01',extraout_ECX_01);
  param_1[0x50] = (int)piVar2;
  piVar2 = FUN_00416668((int *)FUN_0041517c,'\x01',extraout_ECX_02);
  param_1[0x51] = (int)piVar2;
  if (cVar3 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


