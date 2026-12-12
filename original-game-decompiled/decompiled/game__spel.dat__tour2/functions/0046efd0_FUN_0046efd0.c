
/* ==== FUN_0046efd0 @ 0046efd0 ==== 
 * signature: undefined4 __stdcall FUN_0046efd0(void)
 * body: 0046efd0-0046eff5
 */

undefined4 FUN_0046efd0(void)

{
  if (DAT_00510f9c != 0) {
    mixerGetControlDetailsA(DAT_00510f98,(LPMIXERCONTROLDETAILS)&DAT_00510e28,0);
    return DAT_00510e20;
  }
  return 0xffffffff;
}


