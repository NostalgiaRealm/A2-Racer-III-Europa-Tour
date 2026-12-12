
/* ==== TAnimate.vmt_02c @ 004534ec ==== 
 * signature: undefined TAnimate.vmt_02c(void)
 * body: 004534ec-00453563
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TAnimate_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TWinControl_vmt_02c(param_1,'\0',param_3);
  param_1[0x10] = param_1[0x10] | 0x4000;
  TControl_set_Width(param_1,100);
  TControl_set_Height(param_1,0x50);
  TScrollBox_set_AutoSize(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX_00);
  *(undefined1 *)(param_1 + 0x7d) = 1;
  *(undefined2 *)(param_1 + 0x87) = 1;
  *(undefined1 *)((int)param_1 + 0x21a) = 1;
  if (cVar1 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


