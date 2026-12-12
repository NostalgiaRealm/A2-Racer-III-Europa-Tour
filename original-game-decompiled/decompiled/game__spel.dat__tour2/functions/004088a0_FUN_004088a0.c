
/* ==== FUN_004088a0 @ 004088a0 ==== 
 * signature: int __cdecl FUN_004088a0(int param_1)
 * body: 004088a0-0040890c
 */

int __cdecl FUN_004088a0(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  ulonglong uVar4;
  
  FUN_00449130(0x4e5de0);
  uVar4 = __ftol();
  iVar1 = param_1 * 0x50 + DAT_004e5df8;
  if (*(int *)(iVar1 + 0x14) != -1) {
    return *(int *)(iVar1 + 0x14);
  }
  uVar2 = (uint)uVar4 & 0x80000001;
  bVar3 = (uVar4 & 0x80000001) == 0;
  if ((int)uVar2 < 0) {
    bVar3 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (bVar3) {
    if (*(int *)(iVar1 + 0x1c) != -1) {
      return *(int *)(iVar1 + 0x1c);
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    if (iVar1 == -1) {
      return param_1;
    }
  }
  else {
    if (*(int *)(iVar1 + 0x18) != -1) {
      return *(int *)(iVar1 + 0x18);
    }
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (iVar1 == -1) {
      return param_1;
    }
  }
  return iVar1;
}


