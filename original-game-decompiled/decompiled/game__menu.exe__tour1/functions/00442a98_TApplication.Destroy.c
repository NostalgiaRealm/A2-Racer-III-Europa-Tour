
/* ==== TApplication.Destroy @ 00442a98 ==== 
 * signature: undefined TApplication.Destroy(void)
 * body: 00442a98-00442b76
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TApplication_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  byte extraout_DL;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_004031cc(param_1,param_2);
  if ((HMODULE)0x20 < (HMODULE)piVar1[0x22]) {
    FreeLibrary((HMODULE)piVar1[0x22]);
  }
  if (((piVar1[9] != 0) && ((char)piVar1[0x23] != '\0')) && (piVar1[0xe] != 0)) {
    FUN_00444118((int)piVar1,2,0);
  }
  *(undefined1 *)((int)piVar1 + 0x85) = 0;
  FUN_0044471c((int)piVar1);
  FUN_00444130((int)piVar1,'\0');
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_00443b44((int)piVar1,extraout_EDX,extraout_ECX,0x442f08,(int)piVar1);
  if (((HWND)piVar1[9] != (HWND)0x0) && ((char)piVar1[0x23] != '\0')) {
    if (*PTR_DAT_00474e94 != '\0') {
      SendMessageA((HWND)piVar1[9],0x80,1,0);
    }
    DestroyWindow((HWND)piVar1[9]);
  }
  if (piVar1[0xb] != 0) {
    FUN_0043b010(piVar1[0xb]);
  }
  FUN_0043af24();
  FUN_00402e80((int *)piVar1[0x24]);
  FUN_00402e80((int *)piVar1[0x1e]);
  FUN_00402e80((int *)piVar1[0x20]);
  if ('\0' < (char)extraout_DL) {
    FUN_004031bc(piVar1);
  }
  return;
}


