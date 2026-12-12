
/* ==== FUN_0040cb50 @ 0040cb50 ==== 
 * signature: undefined4 __cdecl FUN_0040cb50(int param_1)
 * body: 0040cb50-0040ccf1
 */

undefined4 __cdecl FUN_0040cb50(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_EDI;
  float local_14;
  
  local_14 = 3.4028235e+38;
  iVar4 = FUN_00442080(param_1);
  iVar6 = 0;
  iVar4 = (&DAT_004df938)[iVar4 * 0xd0];
  iVar1 = *(int *)(iVar4 * 0x984 + 0xe4 + DAT_004e5e40);
  if (0 < iVar1) {
    do {
      iVar5 = FUN_00448760(iVar4,iVar6,0,unaff_EDI);
      fVar2 = *(float *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
      fVar3 = *(float *)(iVar5 * 0x50 + DAT_004e5df8 + 0x10);
      iVar5 = FUN_00442080(param_1);
      fVar2 = fVar2 - *(float *)(&DAT_004df954 + iVar5 * 0x340);
      iVar5 = FUN_00442080(param_1);
      fVar3 = fVar3 - *(float *)(&DAT_004df95c + iVar5 * 0x340);
      fVar2 = fVar2 * fVar2 + fVar3 * fVar3;
      if (fVar2 < local_14) {
        local_14 = fVar2;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  iVar6 = 0;
  iVar1 = *(int *)(iVar4 * 0x984 + 0xe8 + DAT_004e5e40);
  if (0 < iVar1) {
    do {
      iVar5 = FUN_00448760(iVar4,iVar6,1,unaff_EDI);
      fVar2 = *(float *)(iVar5 * 0x50 + 8 + DAT_004e5df8);
      fVar3 = *(float *)(iVar5 * 0x50 + DAT_004e5df8 + 0x10);
      iVar5 = FUN_00442080(param_1);
      fVar2 = fVar2 - *(float *)(&DAT_004df954 + iVar5 * 0x340);
      iVar5 = FUN_00442080(param_1);
      fVar3 = fVar3 - *(float *)(&DAT_004df95c + iVar5 * 0x340);
      if (fVar2 * fVar2 + fVar3 * fVar3 < local_14) {
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  return 0;
}


