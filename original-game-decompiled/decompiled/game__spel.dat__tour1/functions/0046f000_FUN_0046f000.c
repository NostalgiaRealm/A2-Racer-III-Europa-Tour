
/* ==== FUN_0046f000 @ 0046f000 ==== 
 * signature: undefined __cdecl FUN_0046f000(undefined4 param_1)
 * body: 0046f000-0046f026
 */

void __cdecl FUN_0046f000(undefined4 param_1)

{
  if (DAT_00510f9c != 0) {
    DAT_00510e20 = param_1;
    mixerSetControlDetails(DAT_00510f98,(LPMIXERCONTROLDETAILS)&DAT_00510e28,0);
  }
  return;
}


