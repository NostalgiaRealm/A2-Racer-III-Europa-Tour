
/* ==== FUN_00409cc0 @ 00409cc0 ==== 
 * signature: undefined8 __cdecl FUN_00409cc0(int param_1, float param_2, undefined4 param_3, float param_4)
 * body: 00409cc0-00409e18
 */

undefined8 __cdecl FUN_00409cc0(int param_1,float param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  float local_c [2];
  float local_4;
  
  iVar1 = *(int *)(param_1 * 0xc4 + 0x24 + DAT_004e40e0);
  iVar7 = iVar1 * 0x50 + DAT_004e5df8;
  iVar6 = *(int *)(iVar7 + 0x14);
  if ((((iVar6 < 0) && (iVar6 = *(int *)(iVar7 + 0x1c), iVar6 < 0)) &&
      (iVar6 = *(int *)(iVar7 + 0x18), iVar6 < 0)) && (iVar6 = *(int *)(iVar7 + 0x20), iVar6 < 0)) {
    uVar8 = FUN_00401c00(param_1,param_2,param_3,param_4);
    if ((0x400 < (int)uVar8) && ((int)uVar8 < 0xc00)) {
      return CONCAT44((int)(uVar8 >> 0x20),1);
    }
  }
  else {
    FUN_004134b0(iVar6,local_c);
    fVar3 = local_4;
    fVar2 = local_c[0];
    FUN_004134b0(iVar1,local_c);
    fVar2 = fVar2 - local_c[0];
    iVar1 = *(int *)(param_1 * 0xc4 + 0xc + DAT_004e40e0);
    fVar3 = fVar3 - local_4;
    fVar4 = param_2 - *(float *)(DAT_0050af00 + iVar1 + 0x50 + iVar1 * 0xa8);
    fVar5 = param_4 - *(float *)(DAT_0050af00 + iVar1 + 0x58 + iVar1 * 0xa8);
    uVar8 = (ulonglong)DAT_004e40e0 << 0x20;
    if ((fVar4 * fVar2 + fVar5 * fVar3) /
        (SQRT(fVar2 * fVar2 + fVar3 * fVar3) + SQRT(fVar4 * fVar4 + fVar5 * fVar5)) < 0.0) {
      return CONCAT44(DAT_004e40e0,1);
    }
  }
  return uVar8 & 0xffffffff00000000;
}


