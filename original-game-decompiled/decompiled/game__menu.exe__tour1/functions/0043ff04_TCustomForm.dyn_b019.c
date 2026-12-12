
/* ==== TCustomForm.dyn_b019 @ 0043ff04 ==== 
 * signature: undefined TCustomForm.dyn_b019(void)
 * body: 0043ff04-0043ffbb;0043ffd3-0044025f;00440277-00440323
 * note: Name source: Delphi dynamic method table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b019(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  WPARAM WVar4;
  HWND pHVar5;
  uint lParam;
  BOOL BVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int iVar7;
  HWND hWnd;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  HWND pHVar9;
  UINT UVar10;
  undefined4 uVar11;
  int iVar12;
  LPARAM lParam_00;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  puStack_20 = &UNK_00440376;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = &stack0xfffffffc;
  piStack_8 = param_1;
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) &&
     (puVar1 = &stack0xfffffffc, (*(byte *)(param_1 + 0xb0) & 4) != 0)) {
    puStack_28 = (undefined1 *)0x43ff45;
    FUN_00405104(_DAT_004750a0,(int *)&puStack_c);
    puStack_28 = (undefined1 *)0x43ff54;
    piVar2 = FUN_0040abb0((int *)&DAT_0040daf0,'\x01',puStack_c);
    puStack_28 = (undefined1 *)0x43ff59;
    FUN_00403518(piVar2);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  puStack_28 = (undefined1 *)0x43ff63;
  FUN_004444f0(DAT_004767ac);
  *(byte *)(piStack_8 + 0xb0) = *(byte *)(piStack_8 + 0xb0) | 4;
  puStack_2c = &UNK_00440359;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if ((*(byte *)(piStack_8 + 8) & 0x10) == 0) {
    if ((char)piStack_8[0x5b] == '\0') {
      uVar11 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffc4;
      puStack_28 = &stack0xfffffffc;
      FUN_0040305c(piStack_8,0,extraout_ECX);
      *in_FS_OFFSET = uVar11;
      if (*(int **)(DAT_004767b0 + 0x60) == piStack_8) {
        FUN_0043f174(piStack_8,'\0');
      }
      if (*(char *)((int)piStack_8 + 0x20f) == '\x01') {
        FUN_0042a97c(piStack_8);
      }
      else if ((*(byte *)(piStack_8 + 0xb0) & 8) == 0) {
        hWnd = (HWND)0x0;
        pHVar5 = (HWND)FUN_0042d24c(piStack_8);
        pHVar9 = GetActiveWindow();
        if (pHVar5 == pHVar9) {
          pHVar5 = (HWND)FUN_0042d24c(piStack_8);
          BVar6 = IsIconic(pHVar5);
          if (BVar6 == 0) {
            iVar3 = FUN_0042d24c(piStack_8);
            hWnd = (HWND)FUN_0043abdc(iVar3);
          }
        }
        if (hWnd == (HWND)0x0) {
          iVar3 = 0;
          pHVar5 = (HWND)FUN_0042d24c(piStack_8);
          ShowWindow(pHVar5,iVar3);
        }
        else {
          UVar10 = 0x97;
          iVar12 = 0;
          iVar8 = 0;
          iVar7 = 0;
          iVar3 = 0;
          pHVar9 = (HWND)0x0;
          pHVar5 = (HWND)FUN_0042d24c(piStack_8);
          SetWindowPos(pHVar5,pHVar9,iVar3,iVar7,iVar8,iVar12,UVar10);
          SetActiveWindow(hWnd);
        }
      }
      else {
        UVar10 = 0x97;
        iVar12 = 0;
        iVar8 = 0;
        iVar7 = 0;
        iVar3 = 0;
        pHVar9 = (HWND)0x0;
        pHVar5 = (HWND)FUN_0042d24c(piStack_8);
        SetWindowPos(pHVar5,pHVar9,iVar3,iVar7,iVar8,iVar12,UVar10);
      }
    }
    else {
      uVar11 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffc4;
      puStack_28 = &stack0xfffffffc;
      FUN_0040305c(piStack_8,0,extraout_ECX);
      *in_FS_OFFSET = uVar11;
      if ((char)piStack_8[0x84] == '\x04') {
        if (*(char *)((int)piStack_8 + 0x20f) == '\x01') {
          iVar3 = TForm_get_ClientWidth(*(int **)(DAT_004767ac + 0x30));
          iVar7 = iVar3 - piStack_8[0xe] >> 1;
          if (iVar7 < 0) {
            iVar7 = iVar7 + (uint)((iVar3 - piStack_8[0xe] & 1U) != 0);
          }
          iVar3 = TForm_get_ClientHeight(*(int **)(DAT_004767ac + 0x30));
          iVar8 = iVar3 - piStack_8[0xf] >> 1;
          if (iVar8 < 0) {
            iVar8 = iVar8 + (uint)((iVar3 - piStack_8[0xf] & 1U) != 0);
          }
        }
        else {
          iVar3 = FUN_00441bf0();
          iVar7 = iVar3 - piStack_8[0xe] >> 1;
          if (iVar7 < 0) {
            iVar7 = iVar7 + (uint)((iVar3 - piStack_8[0xe] & 1U) != 0);
          }
          iVar3 = FUN_00441be4();
          iVar8 = iVar3 - piStack_8[0xf] >> 1;
          if (iVar8 < 0) {
            iVar8 = iVar8 + (uint)((iVar3 - piStack_8[0xf] & 1U) != 0);
          }
        }
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        if (iVar8 < 0) {
          iVar8 = 0;
        }
        (**(code **)(*piStack_8 + 0x80))(piStack_8,iVar7,iVar8);
        if (*(char *)((int)piStack_8 + 0x47) != '\0') {
          FUN_0043e510(piStack_8);
        }
      }
      else if ((char)piStack_8[0x84] == '\x05') {
        if (*(char *)((int)piStack_8 + 0x20f) == '\x01') {
          iVar3 = TForm_get_ClientWidth(*(int **)(DAT_004767ac + 0x30));
          iVar7 = iVar3 - piStack_8[0xe] >> 1;
          if (iVar7 < 0) {
            iVar7 = iVar7 + (uint)((iVar3 - piStack_8[0xe] & 1U) != 0);
          }
          iVar3 = TForm_get_ClientHeight(*(int **)(DAT_004767ac + 0x30));
          iVar8 = iVar3 - piStack_8[0xf] >> 1;
          if (iVar8 < 0) {
            iVar8 = iVar8 + (uint)((iVar3 - piStack_8[0xf] & 1U) != 0);
          }
        }
        else {
          iVar3 = FUN_00441c20();
          iVar7 = iVar3 - piStack_8[0xe] >> 1;
          if (iVar7 < 0) {
            iVar7 = iVar7 + (uint)((iVar3 - piStack_8[0xe] & 1U) != 0);
          }
          iVar3 = FUN_00441c14();
          iVar8 = iVar3 - piStack_8[0xf] >> 1;
          if (iVar8 < 0) {
            iVar8 = iVar8 + (uint)((iVar3 - piStack_8[0xf] & 1U) != 0);
          }
        }
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        if (iVar8 < 0) {
          iVar8 = 0;
        }
        (**(code **)(*piStack_8 + 0x80))(piStack_8,iVar7,iVar8);
      }
      *(undefined1 *)(piStack_8 + 0x84) = 0;
      if (*(char *)((int)piStack_8 + 0x20f) == '\x01') {
        if (*(char *)((int)piStack_8 + 0x20b) == '\x02') {
          lParam_00 = 0;
          WVar4 = FUN_0042d24c(piStack_8);
          SendMessageA(*(HWND *)(*(int *)(DAT_004767ac + 0x30) + 0x234),0x223,WVar4,lParam_00);
          iVar3 = 3;
          pHVar5 = (HWND)FUN_0042d24c(piStack_8);
          ShowWindow(pHVar5,iVar3);
        }
        else {
          iVar3 = *(int *)((uint)*(byte *)((int)piStack_8 + 0x20b) * 4 + 0x474958);
          pHVar5 = (HWND)FUN_0042d24c(piStack_8);
          ShowWindow(pHVar5,iVar3);
          lParam = piStack_8[0xe] | piStack_8[0xf] << 0x10;
          WVar4 = 0;
          UVar10 = 5;
          pHVar5 = (HWND)FUN_0042d24c(piStack_8);
          CallWindowProcA((WNDPROC)&DAT_004063f8,pHVar5,UVar10,WVar4,lParam);
          FUN_0042777c(piStack_8,extraout_EDX,extraout_ECX_00);
        }
        SendMessageA(*(HWND *)(*(int *)(DAT_004767ac + 0x30) + 0x234),0x234,0,0);
      }
      else {
        iVar3 = *(int *)((uint)*(byte *)((int)piStack_8 + 0x20b) * 4 + 0x474958);
        pHVar5 = (HWND)FUN_0042d24c(piStack_8);
        ShowWindow(pHVar5,iVar3);
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  *(byte *)(piStack_8 + 0xb0) = *(byte *)(piStack_8 + 0xb0) & 0xfb;
  return;
}


