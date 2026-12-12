
/* ==== FUN_0046e270 @ 0046e270 ==== 
 * signature: undefined __cdecl FUN_0046e270(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0046e270-0046e357
 */

void __cdecl FUN_0046e270(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_00463cf0((byte *)s__set_joystick_keys__invalid_joys_0049f13c);
  }
  switch(param_3) {
  case 0:
    *(undefined4 *)(&DAT_00510c8c + param_1 * 0x5c) = param_4;
    return;
  case 1:
    *(undefined4 *)(&DAT_00510c94 + param_1 * 0x5c) = param_4;
    return;
  case 2:
    *(undefined4 *)(&DAT_00510c9c + param_1 * 0x5c) = param_4;
    return;
  case 3:
    *(undefined4 *)(&DAT_00510ca4 + param_1 * 0x5c) = param_4;
    return;
  case 4:
    *(undefined4 *)(&DAT_00510cac + param_1 * 0x5c) = param_4;
    return;
  case 5:
    *(undefined4 *)(&DAT_00510cb4 + param_1 * 0x5c) = param_4;
    return;
  case 6:
    *(undefined4 *)(&DAT_00510cbc + param_1 * 0x5c) = param_4;
    return;
  case 7:
    *(undefined4 *)(&DAT_00510cc4 + param_1 * 0x5c) = param_4;
    return;
  default:
    FUN_00463cf0((byte *)s__set_joystick_keys__invalid_joys_0049f104);
    return;
  }
}


