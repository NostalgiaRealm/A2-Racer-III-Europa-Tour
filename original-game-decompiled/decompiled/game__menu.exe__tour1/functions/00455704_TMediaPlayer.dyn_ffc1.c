
/* ==== TMediaPlayer.dyn_ffc1 @ 00455704 ==== 
 * signature: undefined TMediaPlayer.dyn_ffc1(void)
 * body: 00455704-004557df
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TMediaPlayer_dyn_ffc1(int *param_1,short *param_2)

{
  short sVar1;
  byte bVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  sVar1 = *param_2;
  if (sVar1 == 0x20) {
    if (*(char *)((int)param_1 + (uint)*(byte *)(param_1 + 0xb0) * 0x10 + 0x1f1) != '\0') {
      *(byte *)((int)param_1 + 0x28a) = *(byte *)(param_1 + 0xb0);
      FUN_0045558c(param_1);
      if ((char)param_1[0xbf] != '\0') {
        FUN_0040305c(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                      *(undefined1 *)((int)param_1 + 0x28a)),extraout_ECX);
        FUN_00454cbc(param_1);
      }
    }
  }
  else if (sVar1 == 0x25) {
    bVar2 = *(byte *)(param_1 + 0xb0);
    do {
      if (bVar2 != 0) {
        bVar2 = bVar2 - 1;
      }
    } while ((bVar2 != 0) && ((char)param_1[(uint)bVar2 * 4 + 0x7c] == '\0'));
    if (bVar2 != *(byte *)(param_1 + 0xb0)) {
      *(byte *)(param_1 + 0xb0) = bVar2;
      (**(code **)(*param_1 + 0x78))();
      return;
    }
  }
  else if (sVar1 == 0x27) {
    bVar2 = *(byte *)(param_1 + 0xb0);
    do {
      if (bVar2 < 8) {
        bVar2 = bVar2 + 1;
      }
    } while ((bVar2 != 8) && ((char)param_1[(uint)bVar2 * 4 + 0x7c] == '\0'));
    if (bVar2 != *(byte *)(param_1 + 0xb0)) {
      *(byte *)(param_1 + 0xb0) = bVar2;
      (**(code **)(*param_1 + 0x78))();
      return;
    }
  }
  return;
}


