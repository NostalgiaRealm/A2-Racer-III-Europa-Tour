
/* ==== FUN_004137e0 @ 004137e0 ==== 
 * signature: int __cdecl FUN_004137e0(int param_1, int param_2, int param_3, int param_4)
 * body: 004137e0-004138a1
 */

int __cdecl FUN_004137e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    iVar1 = *(int *)(param_2 * 0x50 + 0x18 + DAT_004e5df8);
    if (iVar1 != -1) {
      uVar2 = FUN_00413790(param_1,iVar1,param_4);
      if ((char)uVar2 == '\x01') {
        return iVar1;
      }
    }
  }
  else if (param_3 == 1) {
    iVar1 = *(int *)(param_2 * 0x50 + 0x14 + DAT_004e5df8);
    if (iVar1 != -1) {
      uVar3 = FUN_00413670(param_1,iVar1);
      if ((char)uVar3 == '\x01') {
        return iVar1;
      }
    }
  }
  else if ((param_3 == 2) && (iVar1 = *(int *)(param_2 * 0x50 + 0x1c + DAT_004e5df8), iVar1 != -1))
  {
    uVar2 = FUN_00413790(param_1,iVar1,param_4);
    if ((char)uVar2 == '\x01') {
      return iVar1;
    }
  }
  return -1;
}


