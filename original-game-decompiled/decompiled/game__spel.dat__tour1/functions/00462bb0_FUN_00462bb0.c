
/* ==== FUN_00462bb0 @ 00462bb0 ==== 
 * signature: uint __fastcall FUN_00462bb0(int param_1)
 * body: 00462bb0-00462c04
 */

uint __fastcall FUN_00462bb0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
    FUN_00463cf0((byte *)s__s__d____error_description_is_no_0049b608);
  }
  bVar1 = FUN_004626b0(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(byte *)(param_1 + 0xd0) & 8) != 0) {
      return *(uint *)(param_1 + 0xec) & 1;
    }
  }
  else if ((*(byte *)(param_1 + 4) & 8) != 0) {
    return *(uint *)(param_1 + 0x20) & 1;
  }
  return 0xffffffff;
}


