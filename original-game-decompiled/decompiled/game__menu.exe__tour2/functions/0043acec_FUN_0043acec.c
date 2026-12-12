
/* ==== FUN_0043acec @ 0043acec ==== 
 * signature: undefined __register FUN_0043acec(void)
 * body: 0043acec-0043ae4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043acec(void)

{
  DWORD DVar1;
  uint uVar2;
  UINT UVar3;
  int iVar4;
  
  if (DAT_004757bc == (HMODULE)0x0) {
    DVar1 = GetVersion();
    if ((byte)DVar1 < 4) {
      uVar2 = FUN_00406848(DVar1);
      if ((byte)uVar2 < 0x59) {
        UVar3 = SetErrorMode(0x8000);
        DAT_004757bc = LoadLibraryA("CTL3D32.DLL");
        SetErrorMode(UVar3 & 0xffff);
      }
    }
    if (DAT_004757bc == (HMODULE)0x0) {
      DAT_004757bc = (HMODULE)0xffffffff;
    }
    else {
      DAT_004757c0 = GetProcAddress(DAT_004757bc,"Ctl3dRegister");
      iVar4 = (*DAT_004757c0)();
      if (iVar4 == 0) {
        FreeLibrary(DAT_004757bc);
        DAT_004757bc = (HMODULE)0xffffffff;
      }
      else {
        DAT_004757c4 = GetProcAddress(DAT_004757bc,"Ctl3dUnregister");
        _DAT_004757c8 = GetProcAddress(DAT_004757bc,"Ctl3dSubclassCtl");
        _DAT_004757cc = GetProcAddress(DAT_004757bc,"Ctl3dSubclassDlgEx");
        DAT_004738a4 = GetProcAddress(DAT_004757bc,"Ctl3dDlgFramePaint");
        _DAT_004738a8 = GetProcAddress(DAT_004757bc,"Ctl3dCtlColorEx");
        _DAT_004757d0 = GetProcAddress(DAT_004757bc,"Ctl3dAutoSubclass");
        _DAT_004757d4 = GetProcAddress(DAT_004757bc,"Ctl3dUnAutoSubclass");
        DAT_004757d8 = GetProcAddress(DAT_004757bc,"Ctl3DColorChange");
        _DAT_004738a0 = GetProcAddress(DAT_004757bc,"BtnWndProc3d");
      }
    }
  }
  return;
}


