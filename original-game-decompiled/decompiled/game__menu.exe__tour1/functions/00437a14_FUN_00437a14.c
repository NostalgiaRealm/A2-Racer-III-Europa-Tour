
/* ==== FUN_00437a14 @ 00437a14 ==== 
 * signature: undefined __register FUN_00437a14(int * param_1)
 * body: 00437a14-00437a38
 */

void FUN_00437a14(int *param_1)

{
  HANDLE pvVar1;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    pvVar1 = FUN_00424850((HWND)param_1[0xb]);
    if (pvVar1 != (HANDLE)0x0) {
      TMainMenu_set_BiDiMode(param_1,*(char *)((int)pvVar1 + 0x4f));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
  }
  return;
}


