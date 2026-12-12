
/* ==== TPopupMenu.vmt_02c @ 00438248 ==== 
 * signature: undefined TPopupMenu.vmt_02c(void)
 * body: 00438248-004382b4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TPopupMenu_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TMenu_vmt_02c(param_1,'\0',param_3);
  param_1[0x12] = -1;
  param_1[0x13] = -1;
  iVar1 = param_1[10];
  *(int **)(iVar1 + 0x78) = param_1;
  *(code **)(iVar1 + 0x74) = FUN_004382ec;
  param_1[0xb] = *(int *)(*(int *)PTR_DAT_00474f5c + 0x24);
  *(undefined1 *)((int)param_1 + 0x51) = 1;
  FUN_00438204(DAT_004767a8,param_1);
  if (cVar2 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


