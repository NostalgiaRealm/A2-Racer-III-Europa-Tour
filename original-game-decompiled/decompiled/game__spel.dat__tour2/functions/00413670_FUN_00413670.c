
/* ==== FUN_00413670 @ 00413670 ==== 
 * signature: uint __cdecl FUN_00413670(int param_1, int param_2)
 * body: 00413670-0041373e
 */

uint __cdecl FUN_00413670(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char local_1;
  
  local_1 = '\0';
  iVar6 = param_2 * 0x50;
  if ((*(byte *)(iVar6 + DAT_004e5df8) & 4) != 0) {
    return DAT_004e5df8 & 0xffffff00;
  }
  iVar2 = *(int *)(iVar6 + 0x24 + DAT_004e5df8);
  uVar4 = DAT_004e5df8;
  if ((0 < iVar2) && (iVar5 = 0, 0 < iVar2)) {
    do {
      uVar4 = DAT_004e5df8;
      if (local_1 != '\0') goto LAB_0041372f;
      iVar2 = FUN_00449b70((void *)(iVar6 + DAT_004e5df8),iVar5);
      iVar3 = FUN_0040b480(iVar2);
      bVar1 = false;
      if ((iVar3 != -1) && ((&DAT_004a3be4)[iVar3 * 0xd] == 1)) {
        bVar1 = true;
      }
      if ((*(float *)(DAT_004e40e0 + 0x98 + param_1 * 0xc4) <=
           *(float *)(DAT_004e40e0 + 0x98 + iVar2 * 0xc4)) || (bVar1)) {
        iVar5 = iVar5 + 1;
      }
      else {
        local_1 = '\x01';
      }
    } while (iVar5 < *(int *)(iVar6 + 0x24 + DAT_004e5df8));
    uVar4 = CONCAT31((int3)(DAT_004e5df8 >> 8),local_1);
    if (local_1 != '\0') {
LAB_0041372f:
      return uVar4 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}


