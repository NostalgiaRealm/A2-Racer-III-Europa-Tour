
/* ==== FUN_004022d0 @ 004022d0 ==== 
 * signature: char __cdecl FUN_004022d0(int param_1)
 * body: 004022d0-00402480
 */

char __cdecl FUN_004022d0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_c [3];
  
  local_c[0] = 2e+07;
  local_c[1] = 1.75e+07;
  local_c[2] = 1.5e+07;
  if (param_1 < 0) {
    FUN_00463cf0((byte *)s__s___d__Invalid_racer_index___d__00486850);
  }
  if (param_1 < 6) {
    iVar1 = DAT_0050af00 +
            *(int *)(DAT_004e40e0 + 0xc + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) * 0xa9;
    iVar4 = *(int *)(DAT_004e40e0 + 0xc + DAT_004da8a0 * 0xc4);
    fVar2 = *(float *)(iVar1 + 0x50) - *(float *)(DAT_0050af00 + iVar4 + 0x50 + iVar4 * 0xa8);
    fVar3 = *(float *)(iVar1 + 0x58) - *(float *)(DAT_0050af00 + iVar4 + 0x58 + iVar4 * 0xa8);
    if (local_c[(&DAT_00489a58)[param_1 * 0x16]] < fVar2 * fVar2 + fVar3 * fVar3) {
      if ((int)(&DAT_00489a58)[param_1 * 0x16] < DAT_004da8e0) {
        return '\x02';
      }
      return (-(DAT_004da494 != 0) & 2U) + 1;
    }
  }
  else {
    iVar4 = *(int *)(DAT_004e40e0 + 0xc + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) * 0xa9 +
            DAT_0050af00;
    iVar1 = *(int *)(DAT_004e40e0 + 0xc + *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4);
    fVar2 = *(float *)(iVar4 + 0x50) - *(float *)(DAT_0050af00 + iVar1 + 0x50 + iVar1 * 0xa8);
    fVar3 = *(float *)(iVar4 + 0x58) - *(float *)(DAT_0050af00 + iVar1 + 0x58 + iVar1 * 0xa8);
    if (2e+07 < fVar2 * fVar2 + fVar3 * fVar3) {
      FUN_00414050((&DAT_004a2760)[param_1 * 0x2a],0);
      return '\x01';
    }
  }
  return '\0';
}


