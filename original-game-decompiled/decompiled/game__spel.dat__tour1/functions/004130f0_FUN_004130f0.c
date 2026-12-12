
/* ==== FUN_004130f0 @ 004130f0 ==== 
 * signature: int __cdecl FUN_004130f0(int param_1, int param_2, undefined4 param_3)
 * body: 004130f0-00413463
 */

int __cdecl FUN_004130f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = (&DAT_004a4dd4)[param_1 * 6];
  if ((iVar3 == 1) && ((&DAT_004a4dd0)[param_1 * 6] == 1)) {
    switch(param_3) {
    case 0:
      return *(int *)(param_2 * 0x50 + 0x18 + DAT_004e5df8);
    case 1:
switchD_0041311d_caseD_1:
      return *(int *)(param_2 * 0x50 + 0x14 + DAT_004e5df8);
    case 2:
switchD_0041311d_caseD_2:
      return *(int *)(param_2 * 0x50 + 0x1c + DAT_004e5df8);
    case 3:
      goto switchD_0041311d_caseD_3;
    default:
      return -1;
    }
  }
  if ((iVar3 == -1) && ((&DAT_004a4dd0)[param_1 * 6] == -1)) {
    uVar2 = FUN_00448d10((&DAT_004a4dc4)[param_1 * 6] + 1);
    switch(param_3) {
    case 0:
      iVar6 = 0;
      iVar3 = *(int *)(DAT_004e5e40 + 0xe4 + uVar2 * 0x984);
      if (iVar3 < 1) {
        return -1;
      }
      piVar5 = (int *)(DAT_004e5e40 + uVar2 * 0x984 + 0x124);
      do {
        iVar1 = *(int *)(*piVar5 * 0x50 + 0x18 + DAT_004e5df8);
        if (iVar1 == param_2) {
          return iVar1;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < iVar3);
      return -1;
    case 1:
switchD_00413170_caseD_1:
      return *(int *)(param_2 * 0x50 + 0x20 + DAT_004e5df8);
    case 2:
      if ((*(byte *)(param_2 * 0x50 + DAT_004e5df8) & 8) == 0) {
        iVar6 = 0;
        iVar3 = *(int *)(DAT_004e5e40 + 0xe4 + uVar2 * 0x984);
        if (0 < iVar3) {
          piVar5 = (int *)(DAT_004e5e40 + uVar2 * 0x984 + 0x124);
          do {
            iVar1 = *(int *)(*piVar5 * 0x50 + 0x1c + DAT_004e5df8);
            if (iVar1 == param_2) {
              return iVar1;
            }
            iVar6 = iVar6 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar6 < iVar3);
        }
        return -1;
      }
      FUN_004657d0(0,10,0x32,(byte *)s__d__SIDESWITCH_FROM_LEFT_SIDE_BA_004892b8);
      iVar3 = (&DAT_004a4dc4)[param_1 * 6];
      iVar6 = 1;
LAB_0041333e:
      iVar3 = FUN_00412ae0(param_2,iVar6,iVar3,10);
      return *(int *)(iVar3 * 0x50 + 0x14 + DAT_004e5df8);
    case 3:
switchD_00413170_caseD_3:
      return *(int *)(param_2 * 0x50 + 0x14 + DAT_004e5df8);
    }
  }
  else if ((iVar3 == 1) && ((&DAT_004a4dd0)[param_1 * 6] == -1)) {
    uVar2 = FUN_00448d10((&DAT_004a4dc4)[param_1 * 6] - 1);
    switch(param_3) {
    case 0:
      iVar6 = 0;
      iVar3 = *(int *)(DAT_004e5e40 + 0xe8 + uVar2 * 0x984);
      if (iVar3 < 1) {
        return -1;
      }
      piVar5 = (int *)(DAT_004e5e40 + uVar2 * 0x984 + 0x154);
      do {
        iVar1 = *(int *)(*piVar5 * 0x50 + 0x18 + DAT_004e5df8);
        if (iVar1 == param_2) {
          return iVar1;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < iVar3);
      return -1;
    case 1:
      goto switchD_00413170_caseD_1;
    case 2:
      if ((*(byte *)(param_2 * 0x50 + DAT_004e5df8) & 8) == 0) {
        iVar6 = 0;
        iVar3 = *(int *)(DAT_004e5e40 + 0xe8 + uVar2 * 0x984);
        if (iVar3 < 1) {
          return -1;
        }
        piVar5 = (int *)(DAT_004e5e40 + uVar2 * 0x984 + 0x154);
        do {
          iVar1 = *(int *)(*piVar5 * 0x50 + 0x1c + DAT_004e5df8);
          if (iVar1 == param_2) {
            return iVar1;
          }
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < iVar3);
        return -1;
      }
      FUN_004657d0(0,10,0x32,(byte *)s__d__SIDESWITCH_FROM_RIGHT_SIDE_B_004892f8);
      iVar3 = (&DAT_004a4dc4)[param_1 * 6];
      iVar6 = 0;
      goto LAB_0041333e;
    case 3:
      goto switchD_00413170_caseD_3;
    }
  }
  else if ((iVar3 == -1) && ((&DAT_004a4dd0)[param_1 * 6] == 1)) {
    switch(param_3) {
    case 0:
      pbVar4 = (byte *)(param_2 * 0x50 + DAT_004e5df8);
      if ((*pbVar4 & 8) == 0) {
        return *(int *)(pbVar4 + 0x18);
      }
      FUN_004657d0(0,10,0x32,(byte *)s__d__SIDESWITCH_FROM_RIGHT_SIDE_F_00489338);
      param_2 = FUN_00412ae0(param_2,1,(&DAT_004a4dc4)[param_1 * 6],10);
      break;
    case 1:
      goto switchD_0041311d_caseD_1;
    case 2:
      goto switchD_0041311d_caseD_2;
    case 3:
switchD_0041311d_caseD_3:
      break;
    default:
      goto switchD_00413170_default;
    }
    return *(int *)(param_2 * 0x50 + 0x20 + DAT_004e5df8);
  }
switchD_00413170_default:
  return -1;
}


