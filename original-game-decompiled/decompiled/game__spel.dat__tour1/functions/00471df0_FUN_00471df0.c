
/* ==== FUN_00471df0 @ 00471df0 ==== 
 * signature: undefined __stdcall FUN_00471df0(void)
 * body: 00471df0-00471e1e
 */

void FUN_00471df0(void)

{
  DAT_0051d1f0 = _malloc(0x80);
  if (DAT_0051d1f0 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_0051d1f0 = 0;
  DAT_0051d1ec = DAT_0051d1f0;
  return;
}


