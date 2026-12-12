
/* ==== FUN_0046a940 @ 0046a940 ==== 
 * signature: undefined __cdecl FUN_0046a940(int param_1)
 * body: 0046a940-0046a98e
 */

void __cdecl FUN_0046a940(int param_1)

{
  if (DAT_00510b30 != param_1) {
    DAT_00510b30 = param_1;
    if (param_1 != 0) {
      DAT_00510b2c = 1;
      DAT_00510b24 = *(undefined4 *)(param_1 + 0x8c);
      DAT_00510b28 = *(undefined4 *)(param_1 + 0x88);
      return;
    }
    DAT_00510b2c = 0;
    DAT_00510b24 = 0;
    DAT_00510b28 = 0;
  }
  return;
}


