
/* ==== FUN_0046f550 @ 0046f550 ==== 
 * signature: undefined __stdcall FUN_0046f550(void)
 * body: 0046f550-0046f5c0
 */

void FUN_0046f550(void)

{
  if (DAT_0051b138 != 0) {
    if (DAT_0051b13c != 0) {
      DAT_0051b13c = 0;
      (**(code **)(*DAT_0051b130 + 0x20))(DAT_0051b130);
      (**(code **)(*DAT_0051b130 + 8))(DAT_0051b130);
    }
    if (DAT_0051b140 != 0) {
      DAT_0051b140 = 0;
      (**(code **)(*DAT_0051b02c + 0x20))(DAT_0051b02c);
      (**(code **)(*DAT_0051b02c + 8))(DAT_0051b02c);
    }
    (**(code **)(*DAT_0051b134 + 8))(DAT_0051b134);
    DAT_0051b138 = 0;
  }
  return;
}


