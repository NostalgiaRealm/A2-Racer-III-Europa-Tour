
/* ==== FUN_0044f0f0 @ 0044f0f0 ==== 
 * signature: undefined __cdecl FUN_0044f0f0(int param_1)
 * body: 0044f0f0-0044f1c1
 */

void __cdecl FUN_0044f0f0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_EDI;
  int iVar6;
  float fVar7;
  
  iVar6 = param_1 * 0xc4;
  iVar3 = *(int *)(iVar6 + 0x1c + DAT_004e40e0);
  if (*(int *)(iVar6 + 0x40 + DAT_004e40e0) == 0) {
    iVar4 = -1;
    do {
      uVar2 = FUN_00448d10(iVar3 + iVar4);
      fVar7 = 0.0;
      iVar1 = *(int *)(DAT_004e5e40 + 0xe0 + uVar2 * 0x984);
      if (0 < iVar1) {
        do {
          FUN_0044edc0(uVar2,fVar7);
          fVar7 = (float)((int)fVar7 + 1);
        } while ((int)fVar7 < iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  piVar5 = &DAT_004e4134;
  do {
    if (((piVar5[-1] != 0) && (*piVar5 != param_1)) &&
       (iVar3 = FUN_00448d30(*(int *)(iVar6 + 0x1c + DAT_004e40e0),
                             *(int *)(DAT_004e40e0 + 0x1c + *piVar5 * 0xc4)), iVar3 < 10)) {
      FUN_0044ec00(*piVar5,unaff_EDI);
    }
    piVar5 = piVar5 + 2;
  } while ((int)piVar5 < 0x4e50d4);
  return;
}


