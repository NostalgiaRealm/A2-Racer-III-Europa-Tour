
/* ==== TApplication.Destroy @ 00442a88 ==== 
 * signature: undefined TApplication.Destroy(void)
 * body: 00442a88-00442b66
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TApplication_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  byte extraout_DL;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_004031bc(param_1,param_2);
  if ((HMODULE)0x20 < (HMODULE)piVar1[0x22]) {
    FreeLibrary((HMODULE)piVar1[0x22]);
  }
  if (((piVar1[9] != 0) && ((char)piVar1[0x23] != '\0')) && (piVar1[0xe] != 0)) {
    FUN_00444108((int)piVar1,2,0);
  }
  *(undefined1 *)((int)piVar1 + 0x85) = 0;
  FUN_0044470c((int)piVar1);
  FUN_00444120((int)piVar1,'\0');
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_00443b34((int)piVar1,extraout_EDX,extraout_ECX,0x442ef8,(int)piVar1);
  if (((HWND)piVar1[9] != (HWND)0x0) && ((char)piVar1[0x23] != '\0')) {
    if (*PTR_DAT_00473e94 != '\0') {
      SendMessageA((HWND)piVar1[9],0x80,1,0);
    }
    DestroyWindow((HWND)piVar1[9]);
  }
  if (piVar1[0xb] != 0) {
    FUN_0043b000(piVar1[0xb]);
  }
  FUN_0043af14();
  FUN_00402e70((int *)piVar1[0x24]);
  FUN_00402e70((int *)piVar1[0x1e]);
  FUN_00402e70((int *)piVar1[0x20]);
  if ('\0' < (char)extraout_DL) {
    FUN_004031ac(piVar1);
  }
  return;
}


