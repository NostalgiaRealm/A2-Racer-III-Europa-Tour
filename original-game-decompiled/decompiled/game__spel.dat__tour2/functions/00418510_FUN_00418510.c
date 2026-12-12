
/* ==== FUN_00418510 @ 00418510 ==== 
 * signature: undefined __cdecl FUN_00418510(int param_1)
 * body: 00418510-00418650
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00418510(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  
  DAT_004a6648 = 0;
  iVar3 = (DAT_004da958 != 0) + 5;
  if (*(float *)(DAT_004e40e0 + 0x98 + param_1 * 0xc4) < 0.0) {
    _DAT_004a58c8 = 800.0;
    DAT_004a6648 = 0;
    return;
  }
  fVar2 = ((*(float *)(DAT_004e40e0 + 0x98 + param_1 * 0xc4) * 3600.0 * 0.016666668) /
          (*(float *)(&DAT_004a58dc + DAT_004da8a4 * 0xac) * 3.1415927 +
          *(float *)(&DAT_004a58dc + DAT_004da8a4 * 0xac) * 3.1415927)) * 3.07;
  if (iVar3 != 0) {
    pfVar4 = (float *)&DAT_004898c4;
    fVar1 = _DAT_004898c4;
    do {
      _DAT_004a58c8 = fVar1 * fVar2 * 0.666;
      if (_DAT_004a58c8 <= *(float *)(&DAT_004a593c + (DAT_004da948 + DAT_004da8a4 * 0x2b) * 4)) {
        if (DAT_004a6648 < iVar3) goto LAB_00418632;
        break;
      }
      pfVar4 = pfVar4 + 1;
      DAT_004a6648 = DAT_004a6648 + 1;
      fVar1 = *pfVar4;
    } while (DAT_004a6648 < iVar3);
  }
  DAT_004a6648 = (DAT_004da958 != 0) + 4;
  _DAT_004a58c8 = fVar2 * *(float *)(&DAT_004898c0 + iVar3 * 4) * 0.666;
LAB_00418632:
  if (_DAT_004a58c8 < 800.0) {
    _DAT_004a58c8 = 800.0;
  }
  return;
}


