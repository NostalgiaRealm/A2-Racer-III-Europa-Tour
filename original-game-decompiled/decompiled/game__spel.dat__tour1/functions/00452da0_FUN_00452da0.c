
/* ==== FUN_00452da0 @ 00452da0 ==== 
 * signature: undefined __fastcall FUN_00452da0(int param_1)
 * body: 00452da0-00452dc0
 */

void __fastcall FUN_00452da0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00452e60(param_1);
  if (uVar1 != 0) {
    FUN_004678e0(*(int *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  }
  return;
}


