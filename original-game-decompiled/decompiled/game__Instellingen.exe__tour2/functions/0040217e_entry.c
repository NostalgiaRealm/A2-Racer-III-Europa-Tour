
/* ==== entry @ 0040217e ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0040217e-00402268
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00406128;
  pcStack_10 = FUN_004036dc;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00416c34 = DVar1 >> 8 & 0xff;
  _DAT_00416c30 = DVar1 & 0xff;
  _DAT_00416c2c = _DAT_00416c30 * 0x100 + _DAT_00416c34;
  _DAT_00416c28 = DVar1 >> 0x10;
  iVar2 = FUN_004035a5(0);
  if (iVar2 == 0) {
    FUN_00402299(0x1c);
  }
  local_8 = 0;
  FUN_004033fa();
  DAT_00418158 = GetCommandLineA();
  DAT_00416c10 = FUN_004032c8();
  FUN_0040307b();
  FUN_00402fc2();
  FUN_00402ce4();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00402f6a();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  iVar2 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_004016c0(pHVar5,iVar2,pbVar3,uVar4);
  FUN_00402d11(UVar6);
  FUN_00402de6(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


