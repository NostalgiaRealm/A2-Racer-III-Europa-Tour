
/* ==== FUN_0040dab0 @ 0040dab0 ==== 
 * signature: int __cdecl FUN_0040dab0(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, char param_5)
 * body: 0040dab0-0040db67
 */

int __cdecl
FUN_0040dab0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  
  if (param_2 < 0) {
    FUN_00463cf0((byte *)s___s___d_A_illegal_waypoint___d__w_0048816c);
  }
  iVar2 = FUN_00413a50(param_2,param_4,unaff_ESI);
  if (-1 < iVar2) {
    if (param_5 == '\0') {
      return iVar2;
    }
    iVar1 = *(int *)(iVar2 * 0x50 + 0x24 + DAT_004e5df8);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar4 = 0;
    if (iVar1 < 1) {
      return iVar2;
    }
    while (iVar3 = FUN_00449b70((void *)(iVar2 * 0x50 + DAT_004e5df8),iVar4),
          *(float *)(param_2 * 0xc4 + 0x98 + DAT_004e40e0) + 5.0 <=
          *(float *)(DAT_004e40e0 + 0x98 + iVar3 * 0xc4)) {
      iVar4 = iVar4 + 1;
      if (iVar1 <= iVar4) {
        return iVar2;
      }
    }
  }
  return -1;
}


