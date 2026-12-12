
/* ==== TMediaPlayer.vmt_02c @ 00454944 ==== 
 * signature: undefined TMediaPlayer.vmt_02c(void)
 * body: 00454944-00454a29
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TMediaPlayer_vmt_02c(int *param_1,char param_2,int *param_3)

{
  byte bVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TCustomControl_vmt_02c(param_1,'\0',param_3);
  param_1[0x10] = param_1[0x10] | 0x40;
  FUN_00454aa8((int)param_1);
  *(undefined2 *)(param_1 + 0xa0) = 0x1ff;
  *(undefined2 *)((int)param_1 + 0x282) = 0x1ff;
  *(undefined2 *)(param_1 + 0xa1) = 0x1ff;
  bVar1 = 0;
  do {
    uVar3 = (uint)bVar1;
    *(undefined1 *)(param_1 + uVar3 * 4 + 0x7c) = 1;
    *(undefined1 *)((int)param_1 + uVar3 * 0x10 + 0x1f1) = 1;
    *(undefined1 *)((int)param_1 + uVar3 * 0x10 + 0x1f2) = 1;
    *(undefined1 *)((int)param_1 + uVar3 * 0x10 + 499) = 0;
    bVar1 = bVar1 + 1;
  } while (bVar1 != 9);
  TControl_set_Width(param_1,0xf0);
  TControl_set_Height(param_1,0x1e);
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xbf) = 1;
  *(undefined1 *)((int)param_1 + 0x2fd) = 0;
  *(undefined1 *)((int)param_1 + 0x2fe) = 1;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  TCustomEdit_set_TabStop((int)param_1,'\x01');
  if (cVar2 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


