
/* ==== TMenuItem.vmt_02c @ 00435388 ==== 
 * signature: int * __register TMenuItem.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00435388-004353d4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TMenuItem_vmt_02c(int *param_1,char param_2,int *param_3)

{
  undefined2 uVar1;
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
  TComponent_vmt_02c(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  uVar1 = FUN_00434f08();
  *(undefined2 *)(param_1 + 0x11) = uVar1;
  param_1[0xd] = -1;
  if (cVar2 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


