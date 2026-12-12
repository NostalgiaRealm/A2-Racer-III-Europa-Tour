
/* ==== TMediaPlayer.dyn_03b9 @ 0045534c ==== 
 * signature: undefined TMediaPlayer.dyn_03b9(void)
 * body: 0045534c-004553ea
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TMediaPlayer_dyn_03b9(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar3;
  
  iVar3 = param_2;
  if (((char)param_1[0xbf] != '\0') &&
     (cVar2 = FUN_00456750((int)param_1), param_3 = extraout_ECX, iVar3 = extraout_EDX,
     cVar2 == '\x01')) {
    if (*(char *)((int)param_1 + 0x2c3) != '\0') {
      *(ushort *)((int)param_1 + 0x286) = *(ushort *)((int)param_1 + 0x286) | 1;
    }
    if (*(char *)((int)param_1 + 0x2c6) != '\0') {
      *(ushort *)((int)param_1 + 0x286) = *(ushort *)((int)param_1 + 0x286) | 0x80;
    }
    *(ushort *)((int)param_1 + 0x286) = *(ushort *)((int)param_1 + 0x286) & 0xfff9;
    FUN_00454828(param_1);
    param_3 = extraout_ECX_00;
    iVar3 = extraout_EDX_00;
  }
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 1) {
    *(undefined1 *)(param_1 + 0xba) = 0;
  }
  else if (iVar1 == 2) {
    *(undefined1 *)(param_1 + 0xba) = 1;
  }
  else if (iVar1 == 4) {
    *(undefined1 *)(param_1 + 0xba) = 2;
  }
  else if (iVar1 == 8) {
    *(undefined1 *)(param_1 + 0xba) = 3;
  }
  FUN_0040304c(param_1,iVar3,param_3);
  return;
}


