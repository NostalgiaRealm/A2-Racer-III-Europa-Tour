
/* ==== FUN_00462820 @ 00462820 ==== 
 * signature: uint __fastcall FUN_00462820(int param_1)
 * body: 00462820-00462875
 */

uint __fastcall FUN_00462820(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x198) != 1) {
    FUN_00463cf0((byte *)s__s__d____error_description_is_no_0049b608);
  }
  bVar1 = FUN_004626b0(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(byte *)(param_1 + 0xd0) & 2) != 0) {
      return *(uint *)(param_1 + 0xd8) & 0x200;
    }
  }
  else if ((*(byte *)(param_1 + 4) & 2) != 0) {
    return *(uint *)(param_1 + 0xc) & 0x200;
  }
  return 0xffffffff;
}


