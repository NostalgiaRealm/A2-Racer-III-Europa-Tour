
/* ==== FUN_0046efa0 @ 0046efa0 ==== 
 * signature: undefined __stdcall FUN_0046efa0(void)
 * body: 0046efa0-0046efcd
 */

void FUN_0046efa0(void)

{
  if (DAT_00510f9c != 0) {
    if (DAT_00510f98 != (HMIXER)0x0) {
      mixerClose(DAT_00510f98);
      DAT_00510f98 = (HMIXER)0x0;
    }
    DAT_00510f9c = 0;
  }
  return;
}


