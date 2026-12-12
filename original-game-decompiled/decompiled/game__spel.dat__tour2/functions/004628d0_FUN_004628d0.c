
/* ==== FUN_004628d0 @ 004628d0 ==== 
 * signature: uint __fastcall FUN_004628d0(int param_1)
 * body: 004628d0-0046292e
 */

uint __fastcall FUN_004628d0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
    FUN_00463cf0((byte *)s__s__d____error_description_is_no_0049b608);
  }
  bVar1 = FUN_004626b0(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(byte *)(param_1 + 0xd0) & 1) != 0) {
      return (uint)(*(int *)(param_1 + 0xd4) == 2);
    }
  }
  else if ((*(byte *)(param_1 + 4) & 1) != 0) {
    return (uint)(*(int *)(param_1 + 8) == 2);
  }
  return 0xffffffff;
}


