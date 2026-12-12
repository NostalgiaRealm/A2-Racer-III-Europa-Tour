
/* ==== FUN_004127d0 @ 004127d0 ==== 
 * signature: undefined4 __cdecl FUN_004127d0(int param_1, int param_2, int param_3)
 * body: 004127d0-00412917
 */

undefined4 __cdecl FUN_004127d0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  if (param_3 == 0) {
    uVar1 = FUN_00471ea1();
    if ((int)uVar1 % 0x1e != 0) {
      return 0;
    }
    fVar5 = FUN_00449130(0x4e5de0);
    if ((float10)1.0 / fVar5 < (float10)14.5) {
      return 0;
    }
  }
  if (param_1 != -1) {
    iVar3 = param_1 * 0x50 + DAT_004e5df8;
    if (((*(int *)(iVar3 + 0x24) != 0) ||
        (iVar2 = *(int *)(iVar3 + 0x14), *(int *)(iVar2 * 0x50 + 0x24 + DAT_004e5df8) != 0)) ||
       (iVar3 = *(int *)(iVar3 + 0x20), *(int *)(iVar3 * 0x50 + 0x24 + DAT_004e5df8) != 0)) {
      return 0;
    }
    if (iVar2 != -1) {
      iVar2 = iVar2 * 0x50 + DAT_004e5df8;
      if (*(int *)(iVar2 + 0x24) != 0) {
        return 0;
      }
      iVar2 = *(int *)(iVar2 + 0x14);
      if ((iVar2 != -1) && (*(int *)(iVar2 * 0x50 + 0x24 + DAT_004e5df8) != 0)) {
        return 0;
      }
    }
    if (iVar3 != -1) {
      if (*(int *)(iVar3 * 0x50 + 0x24 + DAT_004e5df8) != 0) {
        return 0;
      }
      iVar3 = *(int *)(iVar3 * 0x50 + DAT_004e5df8 + 0x20);
      if ((iVar3 != -1) && (*(int *)(iVar3 * 0x50 + 0x24 + DAT_004e5df8) != 0)) {
        return 0;
      }
    }
  }
  piVar4 = &DAT_004a667c;
  while ((((piVar4[-1] == 0 || (*(int *)(DAT_004e40e0 + 0x3c + *piVar4 * 0xc4) == 0)) ||
          (iVar3 = FUN_0044d3d0(param_2,*piVar4), iVar3 == 0)) || (*piVar4 == param_2))) {
    piVar4 = piVar4 + 3;
    if (0x4a7233 < (int)piVar4) {
      return 1;
    }
  }
  return 0;
}


