
/* ==== FUN_00413a50 @ 00413a50 ==== 
 * signature: int __cdecl FUN_00413a50(int param_1, undefined4 param_2, int param_3)
 * body: 00413a50-00413b7d
 */

int __cdecl FUN_00413a50(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_1 < 0) {
    FUN_00463cf0((byte *)s___s___d_Illegal_current_waypoint_0048939c);
  }
  switch(param_3) {
  case 0:
    return *(int *)(param_1 * 0x50 + 0x18 + DAT_004e5df8);
  case 1:
    return *(int *)(param_1 * 0x50 + 0x14 + DAT_004e5df8);
  case 2:
    return *(int *)(param_1 * 0x50 + 0x1c + DAT_004e5df8);
  case 3:
    return *(int *)(param_1 * 0x50 + 0x20 + DAT_004e5df8);
  case 4:
  case 5:
    iVar1 = *(int *)(param_1 * 0x50 + 0x20 + DAT_004e5df8);
    if (iVar1 < 0) {
      return -1;
    }
    iVar1 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_004e5df8);
    if (iVar1 < 0) {
      return -1;
    }
    if (param_3 != 4) {
      return *(int *)(iVar1 * 0x50 + 0x1c + DAT_004e5df8);
    }
    return *(int *)(iVar1 * 0x50 + 0x18 + DAT_004e5df8);
  case 6:
    iVar1 = *(int *)(param_1 * 0x50 + 0x18 + DAT_004e5df8);
    if ((-1 < iVar1) && (iVar1 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_004e5df8), -1 < iVar1)) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 * 0x50 + DAT_004e5df8 + 0x20);
    if (iVar1 < 0) {
      return -1;
    }
    iVar1 = *(int *)(iVar1 * 0x50 + 0x18 + DAT_004e5df8);
    break;
  case 7:
    iVar1 = *(int *)(param_1 * 0x50 + 0x1c + DAT_004e5df8);
    if ((-1 < iVar1) && (iVar1 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_004e5df8), -1 < iVar1)) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 * 0x50 + DAT_004e5df8 + 0x20);
    if (iVar1 < 0) {
      return -1;
    }
    iVar1 = *(int *)(iVar1 * 0x50 + 0x1c + DAT_004e5df8);
    break;
  default:
    goto LAB_00413af3;
  }
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_00413af3:
  return -1;
}


