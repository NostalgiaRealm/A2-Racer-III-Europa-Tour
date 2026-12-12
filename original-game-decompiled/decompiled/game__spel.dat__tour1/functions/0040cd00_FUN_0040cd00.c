
/* ==== FUN_0040cd00 @ 0040cd00 ==== 
 * signature: uint __cdecl FUN_0040cd00(int param_1)
 * body: 0040cd00-0040ceb3
 */

uint __cdecl FUN_0040cd00(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < (int)DAT_004e3a38) {
    piVar3 = &DAT_004df938;
    do {
      if ((piVar3[2] == 0xb) &&
         ((((((iVar1 = FUN_0040cb50(iVar4), iVar1 == 0 &&
              (*(int *)(&DAT_004a3bfc + param_1 * 0x34) == 0)) && (*piVar3 != 0)) &&
            ((piVar3[0xce] == 0 && (*piVar3 == (&DAT_004a3bec)[param_1 * 0xd])))) &&
           (uVar2 = FUN_00471ea1(), (int)uVar2 % 100 < 0x32)) ||
          ((((piVar3[2] == 0xb && (iVar1 = FUN_0040cb50(iVar4), iVar1 == 1)) &&
            ((*(int *)(&DAT_004a3bfc + param_1 * 0x34) == 1 &&
             (((*piVar3 != 0 && (piVar3[0xce] == 0)) && (*piVar3 == (&DAT_004a3bec)[param_1 * 0xd]))
             )))) && (uVar2 = FUN_00471ea1(), (int)uVar2 % 100 < 0x32)))))) {
        (&DAT_004a3be4)[param_1 * 0xd] = 6;
        *(int *)(&DAT_004a3bf8 + param_1 * 0x34) = iVar4;
        *(undefined4 *)(&DAT_004a3bf4 + param_1 * 0x34) = 0;
        (&DAT_004dfc70)[iVar4 * 0xd0] = 1;
        return CONCAT31((int3)((uint)(iVar4 * 0x340) >> 8),1);
      }
      if ((piVar3[2] == 0xc) &&
         ((((iVar1 = FUN_0040cb50(iVar4), iVar1 == 0 &&
            (*(int *)(&DAT_004a3bfc + param_1 * 0x34) == 0)) &&
           ((*piVar3 != 0 && (*piVar3 == (&DAT_004a3bec)[param_1 * 0xd])))) ||
          ((((piVar3[2] == 0xc && (iVar1 = FUN_0040cb50(iVar4), iVar1 == 1)) &&
            (*(int *)(&DAT_004a3bfc + param_1 * 0x34) == 1)) &&
           ((*piVar3 != 0 && (*piVar3 == (&DAT_004a3bec)[param_1 * 0xd])))))))) {
        iVar1 = param_1 * 0x34;
        (&DAT_004a3be4)[param_1 * 0xd] = 6;
        *(int *)(&DAT_004a3bf8 + iVar1) = iVar4;
        *(undefined4 *)(&DAT_004a3bf4 + iVar1) = 0;
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0xd0;
    } while (iVar4 < (int)DAT_004e3a38);
  }
  return DAT_004e3a38 & 0xffffff00;
}


