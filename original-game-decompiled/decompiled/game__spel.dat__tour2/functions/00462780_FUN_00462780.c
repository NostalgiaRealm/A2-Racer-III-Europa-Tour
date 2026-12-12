
/* ==== FUN_00462780 @ 00462780 ==== 
 * signature: undefined4 __fastcall FUN_00462780(int param_1)
 * body: 00462780-004627ba
 */

undefined4 __fastcall FUN_00462780(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
    FUN_00463cf0((byte *)s__s__d____error_description_is_no_0049b608);
  }
  bVar1 = FUN_004626b0(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return *(undefined4 *)(param_1 + 0xb8);
  }
  return *(undefined4 *)(param_1 + 0x184);
}


