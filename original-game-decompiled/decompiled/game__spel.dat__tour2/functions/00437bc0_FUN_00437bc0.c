
/* ==== FUN_00437bc0 @ 00437bc0 ==== 
 * signature: undefined4 __cdecl FUN_00437bc0(int param_1)
 * body: 00437bc0-00437c8a
 */

undefined4 __cdecl FUN_00437bc0(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1;
  iVar4 = param_1 * 0xc4;
  pfVar1 = (float *)(iVar4 + 0x90 + DAT_004e40e0);
  *pfVar1 = *(float *)(iVar4 + 0x90 + DAT_004e40e0) * 0.9;
  pfVar1[1] = pfVar1[1] * 0.9;
  pfVar1[2] = pfVar1[2] * 0.9;
  *(float *)(iVar4 + 0xa0 + DAT_004e40e0) = *(float *)(iVar4 + 0xa0 + DAT_004e40e0) * 0.9;
  param_1 = DAT_004da8a0;
  iVar3 = *(int *)(iVar4 + 0x14 + DAT_004e40e0);
  if (iVar3 == 0) {
    iVar3 = FUN_00437d90(iVar2,&param_1);
    if (iVar3 != 0) {
      FUN_0043b720(iVar2,iVar2);
      *(undefined4 *)(iVar4 + 0x14 + DAT_004e40e0) = 1;
      return 1;
    }
  }
  else if (iVar3 == 1) {
    iVar3 = FUN_00437d90(iVar2,&param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar4 + 0x14 + DAT_004e40e0) = 0;
    }
  }
  return 1;
}


