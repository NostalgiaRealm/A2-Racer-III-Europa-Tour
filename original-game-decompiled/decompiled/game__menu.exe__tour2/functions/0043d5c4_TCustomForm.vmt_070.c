
/* ==== TCustomForm.vmt_070 @ 0043d5c4 ==== 
 * signature: undefined TCustomForm.vmt_070(void)
 * body: 0043d5c4-0043d9d4;0043d9f9-0043dada;0043db26-0043db36
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_070(int *param_1,uint *param_2,undefined4 param_3)

{
  bool bVar1;
  HRGN pHVar2;
  HRGN pHVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  HWND pHVar11;
  HDC hdc;
  int *piVar12;
  int iVar13;
  HANDLE pvVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 *in_FS_OFFSET;
  BOOL BVar15;
  
  uVar6 = *param_2;
  if ((int)uVar6 < 0x47) {
    if (uVar6 == 0x46) {
      if ((*(byte *)(param_1 + 8) & 0x11) == 1) {
        if (((byte)((char)param_1[0x84] - 1U) < 2) && (*(char *)((int)param_1 + 0x20b) != '\x02')) {
          *(uint *)(param_2[2] + 0x18) = *(uint *)(param_2[2] + 0x18) | 2;
        }
        if ((((char)param_1[0x84] == '\x01') || ((char)param_1[0x84] == '\x03')) &&
           ((*(char *)((int)param_1 + 0x209) == '\x02' ||
            (*(char *)((int)param_1 + 0x209) == '\x05')))) {
          *(uint *)(param_2[2] + 0x18) = *(uint *)(param_2[2] + 0x18) | 1;
        }
      }
      goto LAB_0043db26;
    }
    if (uVar6 - 6 < 3) {
      if (DAT_004738b0 == '\0') {
        return;
      }
      if ((*param_2 == 7) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
        pHVar11 = (HWND)0x0;
        if (*(char *)((int)param_1 + 0x20f) == '\x02') {
          pvVar14 = FUN_0043def0((int)param_1);
          param_3 = extraout_ECX_01;
          if (pvVar14 != (HANDLE)0x0) {
            piVar7 = FUN_0043def0((int)param_1);
            pHVar11 = (HWND)FUN_0042d23c(piVar7);
            param_3 = extraout_ECX_02;
          }
        }
        else {
          piVar7 = (int *)param_1[0x80];
          if ((piVar7 != (int *)0x0) && (piVar7 != param_1)) {
            pHVar11 = (HWND)FUN_0042d23c(piVar7);
            param_3 = extraout_ECX_03;
          }
        }
        if (pHVar11 != (HWND)0x0) {
          SetFocus(pHVar11);
          return;
        }
      }
      goto LAB_0043db26;
    }
    if (uVar6 != 0xc) {
      if (uVar6 == 0x2b) {
        piVar7 = (int *)param_2[2];
        if (((*piVar7 == 1) && (param_1[0x8a] != 0)) &&
           (piVar10 = (int *)FUN_00437068(param_1[0x8a]), param_3 = extraout_ECX_06,
           piVar10 != (int *)0x0)) {
          piVar8 = FUN_00417140((int *)&PTR_TPersistent_vmt_000_00422f40,'\x01',extraout_ECX_06);
          *in_FS_OFFSET = &stack0xffffffd0;
          iVar13 = SaveDC((HDC)piVar7[6]);
          *in_FS_OFFSET = &stack0xffffffc4;
          FUN_00417ad8(piVar8,piVar7[6]);
          pvVar14 = (HANDLE)FUN_0043d580();
          FUN_004169dc((int *)piVar8[3],pvVar14);
          if ((*(byte *)(piVar7 + 4) & 1) == 0) {
            TBrush_set_Color((int *)piVar8[5],0x80000004);
            TFont_set_Color((int *)piVar8[3],-0x7ffffff9,extraout_ECX_08);
          }
          else {
            TBrush_set_Color((int *)piVar8[5],0x8000000d);
            TFont_set_Color((int *)piVar8[3],-0x7ffffff2,extraout_ECX_07);
          }
          uVar9 = CONCAT31((int3)((uint)piVar7 >> 8),(*(byte *)(piVar7 + 4) & 1) != 0);
          (**(code **)(*piVar10 + 0x30))(piVar10,piVar8,piVar7 + 7);
          *in_FS_OFFSET = uVar9;
          FUN_00417ad8(piVar8,0);
          RestoreDC((HDC)piVar7[6],iVar13);
          return;
        }
      }
      else if (((uVar6 == 0x2c) && (piVar7 = (int *)param_2[2], *piVar7 == 1)) &&
              ((param_1[0x8a] != 0 &&
               (piVar10 = (int *)FUN_00437068(param_1[0x8a]), param_3 = extraout_ECX_09,
               piVar10 != (int *)0x0)))) {
        pHVar11 = (HWND)FUN_0042d23c(param_1);
        hdc = GetWindowDC(pHVar11);
        *in_FS_OFFSET = &stack0xffffffd0;
        piVar12 = FUN_00417140((int *)&PTR_TPersistent_vmt_000_00422f40,'\x01',extraout_ECX_10);
        *in_FS_OFFSET = &stack0xffffffc4;
        iVar13 = SaveDC(hdc);
        *in_FS_OFFSET = &stack0xffffffb8;
        FUN_00417ad8(piVar12,(int)hdc);
        pvVar14 = (HANDLE)FUN_0043d580();
        FUN_004169dc((int *)piVar12[3],pvVar14);
        piVar8 = piVar7 + 4;
        FUN_004361d8(piVar10,piVar12,piVar7 + 3,piVar8);
        *in_FS_OFFSET = piVar8;
        FUN_00417ad8(piVar12,0);
        RestoreDC(hdc,iVar13);
        return;
      }
      goto LAB_0043db26;
    }
  }
  else if (1 < uVar6 - 0x85) {
    if (uVar6 == 0xb01a) {
      if (param_1[0x23] != 0) {
        FUN_0040304c(param_1,param_2,param_3);
        param_3 = extraout_ECX_05;
      }
    }
    else if ((uVar6 == 0xb01b) && (param_1[0x23] != 0)) {
      FUN_0040304c(param_1,param_2,param_3);
      param_3 = extraout_ECX_04;
    }
    goto LAB_0043db26;
  }
  bVar1 = FUN_0042d664((int)param_1);
  param_3 = extraout_ECX;
  if ((((bVar1) && (*(char *)((int)param_1 + 0x209) == '\x03')) && ((char)param_1[0x4b] != '\0')) &&
     (DAT_004738a4 != (code *)0x0)) {
    if (*param_2 == 0xc) {
      pHVar2 = CreateRectRgn(0,0,param_1[0xe],param_1[0xf]);
      pHVar3 = pHVar2;
      pHVar11 = (HWND)FUN_0042d23c(param_1);
      GetWindowRgn(pHVar11,pHVar3);
      BVar15 = 0;
      pHVar3 = CreateRectRgn(0,0,0,0);
      pHVar11 = (HWND)FUN_0042d23c(param_1);
      SetWindowRgn(pHVar11,pHVar3,BVar15);
      TWinControl_vmt_070(param_1,param_2,extraout_ECX_00);
      BVar15 = 0;
      pHVar11 = (HWND)FUN_0042d23c(param_1);
      SetWindowRgn(pHVar11,pHVar2,BVar15);
      iVar13 = (**(code **)PTR_DAT_00473e24)();
      iVar4 = (**(code **)PTR_DAT_00473e24)();
      iVar5 = (**(code **)PTR_DAT_00473e24)();
      pHVar3 = CreateRectRgn(iVar13 + param_1[0xc] + 2,iVar4 + param_1[0xd] + 1,
                             param_1[0xc] + param_1[0xe] + iVar13 * -2,
                             iVar5 + param_1[0xd] + iVar4 + -1);
      FUN_0042d23c(param_1);
      (*DAT_004738a4)();
      BVar15 = 0;
      pHVar2 = (HRGN)0x0;
      pHVar11 = (HWND)FUN_0042d23c(param_1);
      SetWindowRgn(pHVar11,pHVar2,BVar15);
      DeleteObject(pHVar3);
      return;
    }
    FUN_0042d23c(param_1);
    uVar6 = (*DAT_004738a4)();
    param_2[3] = uVar6;
    return;
  }
LAB_0043db26:
  TWinControl_vmt_070(param_1,param_2,param_3);
  return;
}


