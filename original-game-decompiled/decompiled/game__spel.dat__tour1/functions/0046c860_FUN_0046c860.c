
/* ==== FUN_0046c860 @ 0046c860 ==== 
 * signature: int __cdecl FUN_0046c860(undefined4 param_1)
 * body: 0046c860-0046c95f
 */

int __cdecl FUN_0046c860(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    if (DAT_0049e2e8 != -1) {
      FUN_00463b40((byte *)s_using_3dfx_driver__d_0049e6d4);
      return DAT_00510bbc + DAT_0049e2e8 * 0xd8;
    }
    if (DAT_0049e2e4 != -1) {
      FUN_00463b40((byte *)s_using_unknown_secondary_driver___0049e6b0);
      return DAT_00510bbc + DAT_0049e2e4 * 0xd8;
    }
    break;
  case 2:
    if (DAT_0049e2e4 != -1) {
      FUN_00463b40((byte *)s_using_unknown_secondary_driver___0049e6b0);
      return DAT_00510bbc + DAT_0049e2e4 * 0xd8;
    }
    break;
  case 3:
    if (DAT_0049e2e8 != -1) {
      FUN_00463b40((byte *)s_using_3dfx_driver__d_0049e6d4);
      return DAT_00510bbc + DAT_0049e2e8 * 0xd8;
    }
    break;
  case 4:
    if (DAT_0049e2ec != -1) {
      FUN_00463b40((byte *)s_using_user_defined_driver__d_0049e690);
      return DAT_00510bbc + DAT_0049e2ec * 0xd8;
    }
  }
  return 0;
}


