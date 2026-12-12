
/* ==== FUN_00437a04 @ 00437a04 ==== 
 * signature: undefined __register FUN_00437a04(int * param_1)
 * body: 00437a04-00437a28
 */

void FUN_00437a04(int *param_1)

{
  HANDLE pvVar1;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    pvVar1 = FUN_00424840((HWND)param_1[0xb]);
    if (pvVar1 != (HANDLE)0x0) {
      TMainMenu_set_BiDiMode(param_1,*(char *)((int)pvVar1 + 0x4f));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
  }
  return;
}


