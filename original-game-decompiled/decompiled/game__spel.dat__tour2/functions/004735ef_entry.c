
/* ==== entry @ 004735ef ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004735ef-004736d9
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
  undefined4 uVar7;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00481d40;
  pcStack_10 = FUN_00475154;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0051bb4c = DVar1 >> 8 & 0xff;
  _DAT_0051bb48 = DVar1 & 0xff;
  _DAT_0051bb44 = _DAT_0051bb48 * 0x100 + _DAT_0051bb4c;
  _DAT_0051bb40 = DVar1 >> 0x10;
  iVar2 = FUN_004783b3(0);
  if (iVar2 == 0) {
    FUN_0047370a(0x1c);
  }
  local_8 = 0;
  FUN_00479542();
  DAT_0051d1f4 = GetCommandLineA();
  DAT_0051bb28 = FUN_00479410();
  FUN_004791c3();
  FUN_0047910a();
  FUN_004737fd();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_004790b2();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_0043a6e0(pHVar5,uVar7,pbVar3,uVar4);
  FUN_0047382a(UVar6);
  FUN_00478f2e(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


