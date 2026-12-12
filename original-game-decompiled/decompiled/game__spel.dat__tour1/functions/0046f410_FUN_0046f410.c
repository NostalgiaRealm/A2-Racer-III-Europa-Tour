
/* ==== FUN_0046f410 @ 0046f410 ==== 
 * signature: undefined4 __cdecl FUN_0046f410(int param_1)
 * body: 0046f410-0046f48e
 */

undefined4 __cdecl FUN_0046f410(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0051b028 != 0) {
    iVar3 = 0;
    if (0 < DAT_0051b024) {
      iVar2 = 0;
      iVar1 = DAT_0051b020;
      do {
        if (*(int *)(iVar2 + iVar1) == param_1) {
          *(undefined4 *)(iVar2 + iVar1) = 0xffffffff;
          *(undefined4 *)(iVar2 + 4 + DAT_0051b020) = 0xffffffff;
          *(undefined4 *)(iVar2 + 8 + DAT_0051b020) = 0;
          KillTimer(DAT_0050b77c,*(UINT_PTR *)(iVar2 + DAT_0051b020));
          iVar1 = DAT_0051b020;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < DAT_0051b024);
    }
    return 0;
  }
  return 0;
}


