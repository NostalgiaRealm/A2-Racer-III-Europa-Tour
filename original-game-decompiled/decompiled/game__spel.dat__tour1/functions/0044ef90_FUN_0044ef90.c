
/* ==== FUN_0044ef90 @ 0044ef90 ==== 
 * signature: undefined __cdecl FUN_0044ef90(int param_1, undefined4 * param_2)
 * body: 0044ef90-0044f0e0
 */

void __cdecl FUN_0044ef90(int param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = param_1 * 0xc4;
  iVar2 = FUN_004468e0(iVar4 + DAT_004e40e0);
  iVar2 = iVar2 * 0xbc;
  iVar3 = iVar2 + 0x10 + DAT_0050b238;
  *param_2 = *(undefined4 *)(iVar2 + 0x10 + DAT_0050b238);
  param_2[1] = *(undefined4 *)(iVar3 + 4);
  param_2[2] = *(undefined4 *)(iVar3 + 8);
  iVar3 = iVar2 + 0x1c + DAT_0050b238;
  param_2[3] = *(undefined4 *)(iVar2 + 0x1c + DAT_0050b238);
  param_2[4] = *(undefined4 *)(iVar3 + 4);
  param_2[5] = *(undefined4 *)(iVar3 + 8);
  iVar3 = iVar2 + 0x4c + DAT_0050b238;
  param_2[6] = *(undefined4 *)(iVar2 + 0x4c + DAT_0050b238);
  param_2[7] = *(undefined4 *)(iVar3 + 4);
  param_2[8] = *(undefined4 *)(iVar3 + 8);
  iVar3 = iVar2 + 0x40 + DAT_0050b238;
  param_2[9] = *(undefined4 *)(iVar2 + 0x40 + DAT_0050b238);
  param_2[10] = *(undefined4 *)(iVar3 + 4);
  param_2[0xb] = *(undefined4 *)(iVar3 + 8);
  iVar3 = DAT_0050af00 + *(int *)(iVar4 + 0xc + DAT_004e40e0) * 0xa9;
  param_2[0xc] = *(undefined4 *)(iVar3 + 0x50);
  param_2[0xd] = *(undefined4 *)(iVar3 + 0x54);
  param_2[0xe] = *(undefined4 *)(iVar3 + 0x58);
  iVar3 = *(int *)(iVar4 + 0xc + DAT_004e40e0);
  fVar1 = *(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8);
  if (*(float *)(DAT_0050af00 + iVar3 + 0x78 + iVar3 * 0xa8) <= 0.0) {
    FUN_0047372e((double)fVar1);
  }
  else {
    FUN_004738ff((double)fVar1);
  }
  lVar5 = __ftol();
  param_2[0x11] = (int)lVar5;
  param_2[0xf] = *(undefined4 *)(iVar2 + 0x74 + DAT_0050b238);
  param_2[0x10] = param_1;
  param_2[0x12] = 1;
  return;
}


