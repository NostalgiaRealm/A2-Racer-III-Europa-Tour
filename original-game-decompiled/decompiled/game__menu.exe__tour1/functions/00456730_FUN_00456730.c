
/* ==== FUN_00456730 @ 00456730 ==== 
 * signature: undefined FUN_00456730(void)
 * body: 00456730-00456745
 */

void FUN_00456730(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x2cd)) {
    *(char *)(param_1 + 0x2cd) = param_2;
  }
  *(undefined1 *)(param_1 + 0x2cf) = 1;
  return;
}


