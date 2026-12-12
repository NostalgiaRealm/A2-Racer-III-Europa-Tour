
/* ==== FUN_00413ba0 @ 00413ba0 ==== 
 * signature: int __cdecl FUN_00413ba0(int param_1, int param_2)
 * body: 00413ba0-00413cbc
 */

int __cdecl FUN_00413ba0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float local_10;
  int local_c;
  int local_8;
  
  local_10 = 3.4028235e+38;
  local_8 = -1;
  if (param_2 < 0) {
    FUN_004483d0(0,(byte *)s___s___d_Illegal_waypoint__d_pass_004893ec);
  }
  iVar1 = *(int *)(param_2 * 0x50 + 0x24 + DAT_004e5df8);
  local_c = 0;
  if (iVar1 < 1) {
    return -1;
  }
  do {
    iVar5 = FUN_00449b70((void *)(DAT_004e5df8 + param_2 * 0x50),local_c);
    if (param_1 != iVar5) {
      iVar6 = *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4) * 0xa9 + DAT_0050af00;
      iVar2 = *(int *)(DAT_004e40e0 + 0xc + iVar5 * 0xc4);
      fVar3 = *(float *)(iVar6 + 0x50) - *(float *)(DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8);
      fVar4 = *(float *)(iVar6 + 0x58) - *(float *)(DAT_0050af00 + iVar2 + 0x58 + iVar2 * 0xa8);
      fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
      if (fVar3 < local_10) {
        local_10 = fVar3;
        local_8 = iVar5;
      }
    }
    local_c = local_c + 1;
  } while (local_c < iVar1);
  return local_8;
}


