
/* ==== FUN_00444730 @ 00444730 ==== 
 * signature: undefined __fastcall FUN_00444730(int * param_1)
 * body: 00444730-00444765
 */

void __fastcall FUN_00444730(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < param_1[1]) {
      do {
        FUN_00471287(*(LPVOID *)(*param_1 + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[1]);
    }
    FUN_00471287((LPVOID)*param_1);
  }
  return;
}


