
/* ==== FUN_0046bc30 @ 0046bc30 ==== 
 * signature: undefined4 __cdecl FUN_0046bc30(int * param_1)
 * body: 0046bc30-0046bc5d
 */

undefined4 __cdecl FUN_0046bc30(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00510b5c != 0) {
    iVar2 = *param_1;
    while (-1 < iVar2) {
      FUN_0046b640(iVar2);
      piVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      iVar2 = *piVar1;
    }
    return 0;
  }
  return 0;
}


