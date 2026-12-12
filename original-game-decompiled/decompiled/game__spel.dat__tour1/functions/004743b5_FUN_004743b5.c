
/* ==== FUN_004743b5 @ 004743b5 ==== 
 * signature: uint __cdecl FUN_004743b5(uint param_1, int * param_2)
 * body: 004743b5-004743d8
 */

uint __cdecl FUN_004743b5(uint param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (-1 < *piVar1) {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    *param_2 = *param_2 + 1;
    return param_1 & 0xff;
  }
  uVar2 = FUN_004752d8(param_1,param_2);
  return uVar2;
}


