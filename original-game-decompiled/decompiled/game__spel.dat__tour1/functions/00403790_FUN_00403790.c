
/* ==== FUN_00403790 @ 00403790 ==== 
 * signature: undefined4 * __cdecl FUN_00403790(int param_1)
 * body: 00403790-0040385b
 */

undefined4 * __cdecl FUN_00403790(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_00403750(param_1);
  if (iVar2 == -1) {
    if (DAT_004a2430 == 0) {
      FUN_00463cf0((byte *)s__s__d_There_are_no_default_cop_t_004869d4);
    }
  }
  else if ((&DAT_004a1ddc)[iVar2] == 0) {
    if (DAT_004a2430 == 0) {
      FUN_00463cf0((byte *)s__s__d_Cop_type__d_has_no_tactics_00486a20);
    }
  }
  else {
    uVar3 = FUN_00471ea1();
    if (((int)uVar3 % 100 < 0x4b) || (DAT_004a2430 == 0)) {
      uVar3 = FUN_00471ea1();
      iVar1 = (&DAT_004a1ddc)[iVar2];
      FUN_00463b40((byte *)s_Assigning__d__d_00486a64);
      return (undefined4 *)(&DAT_004a09c8 + ((int)uVar3 % iVar1 + iVar2 * 10) * 0xa0);
    }
  }
  uVar3 = FUN_00471ea1();
  return &DAT_004a1df0 + ((int)uVar3 % DAT_004a2430) * 0x28;
}


