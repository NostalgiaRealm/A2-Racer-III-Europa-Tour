
/* ==== FUN_004468f8 @ 004468f8 ==== 
 * signature: undefined __register FUN_004468f8(void)
 * body: 004468f8-0044695a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004468f8(void)

{
  byte *lpString;
  undefined4 uVar1;
  byte local_30 [32];
  undefined4 local_10;
  undefined1 local_c;
  DWORD local_8;
  undefined1 local_4;
  
  _DAT_00476804 = RegisterWindowMessageA("commdlg_help");
  _DAT_00476808 = RegisterWindowMessageA("commdlg_FindReplace");
  uVar1 = 1;
  local_10 = *(undefined4 *)PTR_DAT_00474f08;
  local_c = 0;
  local_8 = GetCurrentThreadId();
  local_4 = 0;
  lpString = FUN_00408804(local_30,(byte *)"WndProcPtr%.8X%.8X",&local_10,uVar1);
  DAT_004749e8 = GlobalAddAtomA((LPCSTR)lpString);
  return;
}


