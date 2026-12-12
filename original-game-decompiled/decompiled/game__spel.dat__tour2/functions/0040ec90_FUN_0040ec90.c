
/* ==== FUN_0040ec90 @ 0040ec90 ==== 
 * signature: undefined __cdecl FUN_0040ec90(int param_1)
 * body: 0040ec90-0040ed1f
 */

void __cdecl FUN_0040ec90(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0xa8;
  *(undefined4 *)(&DAT_004a27e0 + iVar1) = 1;
  fVar2 = FUN_00449130(0x4e5de0);
  fVar2 = fVar2 * (float10)75.0 + (float10)*(float *)(&DAT_004a27d4 + iVar1);
  *(float *)(&DAT_004a27d4 + iVar1) = (float)fVar2;
  if ((float10)100.0 < fVar2) {
    *(undefined4 *)(&DAT_004a27d4 + iVar1) = 0x42c80000;
  }
  *(undefined4 *)(&DAT_004a27d8 + iVar1) = 0;
  *(undefined4 *)(&DAT_004a27dc + iVar1) = 0;
  FUN_004174a0(param_1);
  FUN_00416050((&DAT_004a2760)[param_1 * 0x2a]);
  FUN_00415e00((&DAT_004a2760)[param_1 * 0x2a]);
  FUN_00415cf0((&DAT_004a2760)[param_1 * 0x2a]);
  return;
}


