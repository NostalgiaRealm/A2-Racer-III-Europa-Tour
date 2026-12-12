
/* ==== FUN_0043acfc @ 0043acfc ==== 
 * signature: undefined __register FUN_0043acfc(void)
 * body: 0043acfc-0043ae5d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043acfc(void)

{
  DWORD DVar1;
  uint uVar2;
  UINT UVar3;
  int iVar4;
  
  if (DAT_004767bc == (HMODULE)0x0) {
    DVar1 = GetVersion();
    if ((byte)DVar1 < 4) {
      uVar2 = FUN_00406858(DVar1);
      if ((byte)uVar2 < 0x59) {
        UVar3 = SetErrorMode(0x8000);
        DAT_004767bc = LoadLibraryA("CTL3D32.DLL");
        SetErrorMode(UVar3 & 0xffff);
      }
    }
    if (DAT_004767bc == (HMODULE)0x0) {
      DAT_004767bc = (HMODULE)0xffffffff;
    }
    else {
      DAT_004767c0 = GetProcAddress(DAT_004767bc,"Ctl3dRegister");
      iVar4 = (*DAT_004767c0)();
      if (iVar4 == 0) {
        FreeLibrary(DAT_004767bc);
        DAT_004767bc = (HMODULE)0xffffffff;
      }
      else {
        DAT_004767c4 = GetProcAddress(DAT_004767bc,"Ctl3dUnregister");
        _DAT_004767c8 = GetProcAddress(DAT_004767bc,"Ctl3dSubclassCtl");
        _DAT_004767cc = GetProcAddress(DAT_004767bc,"Ctl3dSubclassDlgEx");
        DAT_004748a4 = GetProcAddress(DAT_004767bc,"Ctl3dDlgFramePaint");
        _DAT_004748a8 = GetProcAddress(DAT_004767bc,"Ctl3dCtlColorEx");
        _DAT_004767d0 = GetProcAddress(DAT_004767bc,"Ctl3dAutoSubclass");
        _DAT_004767d4 = GetProcAddress(DAT_004767bc,"Ctl3dUnAutoSubclass");
        DAT_004767d8 = GetProcAddress(DAT_004767bc,"Ctl3DColorChange");
        _DAT_004748a0 = GetProcAddress(DAT_004767bc,"BtnWndProc3d");
      }
    }
  }
  return;
}


