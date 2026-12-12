
/* ==== FUN_00437bcc @ 00437bcc ==== 
 * signature: undefined FUN_00437bcc(void)
 * body: 00437bcc-00437fa9;00437fdb-004380df;00438136-004381b4;004381ce-004381e3
 */

void FUN_00437bcc(int *param_1,UINT *param_2)

{
  undefined1 *puVar1;
  code *pcVar2;
  bool bVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  ULONG_PTR UVar7;
  HGDIOBJ pvVar8;
  HANDLE pvVar9;
  UINT UVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int iVar11;
  int iVar12;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  uint *puStack_34;
  int *piStack_30;
  UINT UStack_2c;
  UINT UStack_28;
  UINT UStack_24;
  HDC pHStack_20;
  HGDIOBJ pvStack_1c;
  int *piStack_18;
  char cStack_11;
  int *piStack_10;
  HMENU pHStack_c;
  int *piStack_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  puStack_50 = &stack0xfffffffc;
  puStack_34 = (uint *)0x0;
  pcStack_48 = thunk_FUN_004034d0;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  pcStack_54 = thunk_FUN_004032c8;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  UVar10 = *param_2;
  piStack_8 = param_1;
  if ((int)UVar10 < 0x112) {
    if (UVar10 == 0x111) {
      iVar11 = param_1[2];
      puVar1 = &stack0xfffffffc;
      pcVar2 = (code *)&stack0xfffffffc;
      if (-1 < iVar11 + -1) {
        iVar12 = 0;
        puStack_50 = &stack0xfffffffc;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar6 = FUN_0040f118(piStack_8,iVar12);
          bVar3 = FUN_00437108(iVar6);
          if (bVar3) {
            *in_FS_OFFSET = uStack_58;
            goto LAB_004381ce;
          }
          iVar12 = iVar12 + 1;
          iVar11 = iVar11 + -1;
          puVar1 = puStack_50;
          pcVar2 = pcStack_44;
        } while (iVar11 != 0);
      }
    }
    else if (UVar10 == 0x2b) {
      UStack_28 = param_2[2];
      iVar11 = param_1[2];
      puVar1 = &stack0xfffffffc;
      pcVar2 = (code *)&stack0xfffffffc;
      if (-1 < iVar11 + -1) {
        iVar12 = 0;
        puStack_50 = &stack0xfffffffc;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar6 = FUN_0040f118(piStack_8,iVar12);
          piStack_10 = (int *)FUN_00437068(iVar6);
          if (piStack_10 != (int *)0x0) {
            piStack_18 = FUN_00417140((int *)&PTR_TPersistent_vmt_000_00422f40,'\x01',extraout_ECX);
            *in_FS_OFFSET = &stack0xffffff9c;
            pvVar8 = GetStockObject(0xd);
            pvStack_1c = SelectObject(*(HDC *)(UStack_28 + 0x18),pvVar8);
            *in_FS_OFFSET = &stack0xffffff90;
            FUN_00417ad8(piStack_18,*(int *)(UStack_28 + 0x18));
            pvVar9 = (HANDLE)FUN_00437b88();
            FUN_004169dc((int *)piStack_18[3],pvVar9);
            if ((*(byte *)(UStack_28 + 0x10) & 1) == 0) {
              TBrush_set_Color((int *)piStack_18[5],0x80000004);
              TFont_set_Color((int *)piStack_18[3],-0x7ffffff9,extraout_ECX_01);
            }
            else {
              TBrush_set_Color((int *)piStack_18[5],0x8000000d);
              TFont_set_Color((int *)piStack_18[3],-0x7ffffff2,extraout_ECX_00);
            }
            uVar4 = CONCAT31((int3)(UStack_28 >> 8),(*(byte *)(UStack_28 + 0x10) & 1) != 0);
            (**(code **)(*piStack_10 + 0x30))(piStack_10,piStack_18,UStack_28 + 0x1c);
            *in_FS_OFFSET = uVar4;
            FUN_00417ad8(piStack_18,0);
            if (pvStack_1c != (HGDIOBJ)0x0) {
              SelectObject(*(HDC *)(UStack_28 + 0x18),pvStack_1c);
            }
            return;
          }
          iVar12 = iVar12 + 1;
          iVar11 = iVar11 + -1;
          piStack_10 = (int *)0x0;
        } while (iVar11 != 0);
        piStack_10 = (int *)0x0;
        puVar1 = puStack_50;
        pcVar2 = pcStack_44;
      }
    }
    else if (UVar10 == 0x2c) {
      UStack_2c = param_2[2];
      iVar11 = param_1[2];
      puVar1 = &stack0xfffffffc;
      pcVar2 = (code *)&stack0xfffffffc;
      if (-1 < iVar11 + -1) {
        iVar12 = 0;
        puStack_50 = &stack0xfffffffc;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar6 = FUN_0040f118(piStack_8,iVar12);
          piStack_10 = (int *)FUN_00437068(iVar6);
          if (piStack_10 != (int *)0x0) {
            pHStack_20 = GetWindowDC((HWND)piStack_8[4]);
            *in_FS_OFFSET = &stack0xffffff9c;
            piStack_18 = FUN_00417140((int *)&PTR_TPersistent_vmt_000_00422f40,'\x01',
                                      extraout_ECX_02);
            *in_FS_OFFSET = &stack0xffffff90;
            pvVar8 = GetStockObject(0xd);
            pvStack_1c = SelectObject(pHStack_20,pvVar8);
            *in_FS_OFFSET = &stack0xffffff84;
            FUN_00417ad8(piStack_18,(int)pHStack_20);
            pvVar9 = (HANDLE)FUN_00437b88();
            FUN_004169dc((int *)piStack_18[3],pvVar9);
            piVar5 = (int *)(UStack_2c + 0x10);
            FUN_004361d8(piStack_10,piStack_18,(int *)(UStack_2c + 0xc),piVar5);
            *in_FS_OFFSET = piVar5;
            FUN_00417ad8(piStack_18,0);
            if (pvStack_1c != (HGDIOBJ)0x0) {
              SelectObject(pHStack_20,pvStack_1c);
            }
            return;
          }
          iVar12 = iVar12 + 1;
          iVar11 = iVar11 + -1;
          piStack_10 = (int *)0x0;
        } while (iVar11 != 0);
        piStack_10 = (int *)0x0;
        puVar1 = puStack_50;
        pcVar2 = pcStack_44;
      }
    }
    else {
      puVar1 = &stack0xfffffffc;
      pcVar2 = (code *)&stack0xfffffffc;
      if (UVar10 == 0x53) {
        UStack_24 = param_2[2];
        iVar11 = param_1[2];
        puVar1 = &stack0xfffffffc;
        pcVar2 = (code *)&stack0xfffffffc;
        if (-1 < iVar11 + -1) {
          iVar12 = 0;
          do {
            piVar5 = (int *)FUN_0040f118(piStack_8,iVar12);
            iVar6 = (**(code **)(*piVar5 + 0x34))();
            if (iVar6 == *(int *)(UStack_24 + 0xc)) {
              iVar6 = FUN_0040f118(piStack_8,iVar12);
              piStack_10 = *(int **)(iVar6 + 0x28);
            }
            else {
              iVar6 = FUN_0040f118(piStack_8,iVar12);
              piStack_10 = (int *)FUN_00437068(iVar6);
            }
            if (piStack_10 != (int *)0x0) {
              piVar5 = (int *)FUN_0040f118(piStack_8,iVar12);
              UVar7 = FUN_00437098(piVar5,*(int *)(UStack_24 + 8),'\x01');
              if (UVar7 == 0) {
                piVar5 = (int *)FUN_0040f118(piStack_8,iVar12);
                UVar7 = FUN_00437098(piVar5,*(int *)(UStack_24 + 0xc),'\0');
              }
              iVar11 = *(int *)(*(int *)PTR_DAT_00474090 + 0x60);
              if (iVar11 == 0) {
                *in_FS_OFFSET = uStack_58;
              }
              else {
                if (UVar7 == 0) {
                  UVar7 = *(ULONG_PTR *)(iVar11 + 0x144);
                }
                if ((*(byte *)(iVar11 + 0x208) & 8) == 0) {
                  FUN_004440fc(*(int *)PTR_DAT_00473f5c,UVar7);
                }
                else {
                  FUN_00444108(*(int *)PTR_DAT_00473f5c,8,UVar7);
                }
                *in_FS_OFFSET = uStack_58;
              }
              goto LAB_004381ce;
            }
            iVar12 = iVar12 + 1;
            iVar11 = iVar11 + -1;
            puVar1 = puStack_50;
            pcVar2 = pcStack_44;
          } while (iVar11 != 0);
        }
      }
    }
  }
  else if (UVar10 == 0x117) {
    iVar11 = param_1[2];
    puVar1 = &stack0xfffffffc;
    pcVar2 = (code *)&stack0xfffffffc;
    if (-1 < iVar11 + -1) {
      iVar12 = 0;
      puStack_50 = &stack0xfffffffc;
      pcStack_44 = (code *)&stack0xfffffffc;
      do {
        piVar5 = (int *)FUN_0040f118(piStack_8,iVar12);
        uVar4 = FUN_00437124(piVar5);
        if ((char)uVar4 != '\0') {
          *in_FS_OFFSET = uStack_58;
          goto LAB_004381ce;
        }
        iVar12 = iVar12 + 1;
        iVar11 = iVar11 + -1;
        puVar1 = puStack_50;
        pcVar2 = pcStack_44;
      } while (iVar11 != 0);
    }
  }
  else if (UVar10 == 0x11f) {
    cStack_11 = (*(byte *)((int)param_2 + 6) & 0x10) != 0;
    iVar11 = param_1[2];
    puStack_50 = &stack0xfffffffc;
    pcStack_44 = (code *)&stack0xfffffffc;
    if (-1 < iVar11 + -1) {
      iVar12 = 0;
      puStack_50 = &stack0xfffffffc;
      pcStack_44 = (code *)&stack0xfffffffc;
      piVar5 = piStack_10;
      do {
        piStack_10 = piVar5;
        if (cStack_11 == '\x01') {
          if ((HMENU)param_2[2] == (HMENU)0x0) {
            pHStack_c = (HMENU)0xffffffff;
          }
          else {
            pHStack_c = GetSubMenu((HMENU)param_2[2],(uint)(ushort)param_2[1]);
          }
        }
        else {
          pHStack_c = (HMENU)(uint)(ushort)param_2[1];
        }
        iVar6 = FUN_0040f118(piStack_8,iVar12);
        piStack_10 = (int *)FUN_00437068(iVar6);
        if (piStack_10 != (int *)0x0) {
          FUN_00424a84(*(undefined **)((int)piStack_10 + 0x4c),(int *)&puStack_34);
          FUN_004443f0(*(int **)PTR_DAT_00473f5c,puStack_34);
          *in_FS_OFFSET = uStack_58;
          goto LAB_004381ce;
        }
        iVar12 = iVar12 + 1;
        iVar11 = iVar11 + -1;
        piVar5 = (int *)0;
      } while (iVar11 != 0);
    }
    FUN_004443f0(*(int **)PTR_DAT_00473f5c,(uint *)0x0);
    puVar1 = puStack_50;
    pcVar2 = pcStack_44;
  }
  else {
    puVar1 = &stack0xfffffffc;
    pcVar2 = (code *)&stack0xfffffffc;
    if ((UVar10 == 0x120) &&
       (iVar11 = param_1[2], puVar1 = &stack0xfffffffc, pcVar2 = (code *)&stack0xfffffffc,
       -1 < iVar11 + -1)) {
      iVar12 = 0;
      puStack_50 = &stack0xfffffffc;
      pcStack_44 = (code *)&stack0xfffffffc;
      do {
        piStack_30 = (int *)FUN_0040f118(piStack_8,iVar12);
        UVar10 = (**(code **)(*piStack_30 + 0x34))();
        if ((UVar10 == param_2[2]) || (iVar6 = FUN_00437068((int)piStack_30), iVar6 != 0)) {
          FUN_004377c0(piStack_30,(int)param_2);
          *in_FS_OFFSET = uStack_58;
          goto LAB_004381ce;
        }
        iVar12 = iVar12 + 1;
        iVar11 = iVar11 + -1;
        puVar1 = puStack_50;
        pcVar2 = pcStack_44;
      } while (iVar11 != 0);
    }
  }
  pcStack_44 = pcVar2;
  puStack_50 = puVar1;
  UVar10 = DefWindowProcA((HWND)piStack_8[4],*param_2,param_2[1],param_2[2]);
  param_2[3] = UVar10;
  *in_FS_OFFSET = uStack_58;
LAB_004381ce:
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_004381eb;
  pcStack_48 = (code *)0x4381e3;
  FUN_00403a2c((int *)&puStack_34);
  return;
}


