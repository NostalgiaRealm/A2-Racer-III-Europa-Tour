
/* ==== FUN_00448d30 @ 00448d30 ==== 
 * signature: int __cdecl FUN_00448d30(int param_1, int param_2)
 * body: 00448d30-00448d5c
 */

int __cdecl FUN_00448d30(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 - param_2 >> 0x1f;
  iVar1 = (param_1 - param_2 ^ uVar2) - uVar2;
  if (DAT_004e5e44 / 2 < iVar1) {
    return DAT_004e5e44 - iVar1;
  }
  return iVar1;
}


