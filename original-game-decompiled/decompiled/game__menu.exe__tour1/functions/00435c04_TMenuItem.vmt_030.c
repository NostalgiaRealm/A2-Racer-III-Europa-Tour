
/* ==== TMenuItem.vmt_030 @ 00435c04 ==== 
 * signature: undefined TMenuItem.vmt_030(void)
 * body: 00435c04-00435f18;00435f20-0043617c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuItem_vmt_030(int *param_1,int *param_2,LONG *param_3,byte param_4)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  HBITMAP pHVar8;
  HDC hdc;
  uint uVar9;
  int iVar10;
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
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar11;
  int iVar12;
  RECT *pRVar13;
  LONG *pLVar14;
  uint *in_FS_OFFSET;
  bool bVar15;
  byte bVar16;
  uint in_stack_ffffff7c;
  UINT edge;
  UINT grfFlags;
  uint uStack_60;
  code *pcStack_5c;
  undefined1 *puStack_58;
  int iStack_48;
  LONG LStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  RECT RStack_34;
  RECT RStack_24;
  int *piStack_14;
  byte bStack_f;
  byte bStack_e;
  char cStack_d;
  int *piStack_c;
  int *piStack_8;
  
  bVar16 = 0;
  puStack_58 = &stack0xfffffffc;
  iStack_48 = 0;
  pRVar13 = &RStack_24;
  for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
    pRVar13->left = *param_3;
    param_3 = param_3 + 1;
    pRVar13 = (RECT *)&pRVar13->top;
  }
  pcStack_5c = thunk_FUN_004034e0;
  uStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_60;
  piStack_c = param_2;
  piStack_8 = param_1;
  iVar10 = thunk_FUN_00436b94((int)param_1);
  uVar5 = extraout_ECX;
  uVar7 = extraout_EDX;
  if (iVar10 != 0) {
    uVar3 = FUN_00437188(iVar10);
    uVar5 = extraout_ECX_00;
    uVar7 = extraout_EDX_00;
    if (((char)uVar3 != '\0') && (*(short *)((int)piStack_8 + 0x7e) != 0)) {
      (*(code *)piStack_8[0x1f])(piStack_8[0x20],piStack_8,piStack_c);
      goto LAB_00436167;
    }
  }
  piVar4 = (int *)FUN_0040305c(piStack_8,uVar7,uVar5);
  uVar5 = FUN_00402ff8(piVar4,(int)&PTR_TPersistent_vmt_000_00434704);
  cStack_d = (char)uVar5;
  piVar4 = *(int **)(iVar10 + 0x3c);
  if (param_4 == 0) {
    FUN_004176ac(piStack_c,&RStack_24);
  }
  if (iVar10 == 0) {
    uVar5 = FUN_00402ff8((int *)0x0,(int)&PTR_TPersistent_vmt_000_004348d0);
    if ((char)uVar5 == '\0') {
      bStack_e = 0;
    }
    else {
      bStack_e = bRam00000050;
    }
  }
  else {
    bStack_e = 0;
  }
  RStack_34.left = RStack_24.left + 1;
  RStack_34.top = RStack_24.top + 1;
  bVar15 = RStack_34.top == 0;
  FUN_00403dc8((uint *)piStack_8[9],(uint *)&DAT_00436198);
  if (bVar15) {
    FUN_004176ac(piStack_c,&RStack_24);
    RStack_34.left = 0;
    RStack_34.right = -4;
    bStack_f = 0;
  }
  else {
    uVar5 = extraout_ECX_01;
    if (piVar4 == (int *)0x0) {
LAB_00435d41:
      bVar15 = false;
    }
    else {
      iVar10 = piStack_8[0xd];
      if (iVar10 < 0) {
LAB_00435d23:
        if ((char)piStack_8[0xb] == '\0') goto LAB_00435d41;
        if ((int *)piStack_8[0x10] != (int *)0x0) {
          cVar2 = (**(code **)(*(int *)piStack_8[0x10] + 0x1c))();
          uVar5 = extraout_ECX_03;
          if (cVar2 == '\0') goto LAB_00435d41;
        }
      }
      else {
        iVar6 = FUN_00432f74(piVar4);
        uVar5 = extraout_ECX_02;
        if (iVar6 <= iVar10) goto LAB_00435d23;
      }
      bVar15 = true;
    }
    if (bVar15) {
LAB_00435d6a:
      bStack_f = 1;
      if (bVar15) {
        RStack_34.right = piVar4[10] + RStack_34.left;
        RStack_34.bottom = piVar4[9] + RStack_34.top;
      }
      else {
        RStack_34.right = RStack_34.left + 0x10;
        RStack_34.bottom = RStack_34.top + 0x10;
      }
      if ((char)piStack_8[0xb] != '\0') {
        RStack_34.right = RStack_34.right + 1;
        RStack_34.bottom = RStack_34.bottom + 1;
        uVar5 = TBrush_get_Color(piStack_c[5]);
        if (param_4 == 0) {
          uVar5 = TBrush_get_Color(piStack_c[5]);
          uVar7 = FUN_0041d9ec(0x8000000f,0x80000014);
          FUN_00416fd4((int *)piStack_c[5],uVar7);
          FUN_004176ac(piStack_c,&RStack_34);
        }
        else {
          TBrush_set_Color((int *)piStack_c[5],0x8000000f);
          FUN_004176ac(piStack_c,&RStack_34);
        }
        TBrush_set_Color((int *)piStack_c[5],uVar5);
        RStack_34.left = RStack_34.left + 1;
        RStack_34.top = RStack_34.top + 1;
        uVar5 = extraout_ECX_05;
      }
      if (bVar15) {
        iVar10 = piStack_8[0xd];
        if (iVar10 < 0) {
LAB_00435e60:
          piStack_14 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',uVar5);
          uVar9 = *in_FS_OFFSET;
          *in_FS_OFFSET = (uint)&stack0xffffff94;
          (**(code **)(*piStack_14 + 0x3c))(piStack_14,1);
          pHVar8 = LoadBitmapA((HINSTANCE)0x0,&DAT_00007ff8);
          FUN_0041c8f8(piStack_14,pHVar8);
          iVar10 = ((int *)piStack_c[3])[5];
          TFont_set_Color((int *)piStack_c[3],-0x7fffffee,extraout_ECX_07);
          piVar4 = piStack_14;
          iVar6 = (**(code **)(*piStack_14 + 0x20))();
          uVar11 = (RStack_34.bottom - RStack_34.top) - iVar6;
          iVar6 = (int)uVar11 >> 1;
          if (iVar6 < 0) {
            iVar6 = iVar6 + (uint)((uVar11 & 1) != 0);
          }
          iVar12 = iVar6 + RStack_34.top + 1;
          iVar6 = (**(code **)(*piStack_14 + 0x2c))();
          uVar11 = (RStack_34.right - RStack_34.left) - iVar6;
          iVar6 = (int)uVar11 >> 1;
          if (iVar6 < 0) {
            iVar6 = iVar6 + (uint)((uVar11 & 1) != 0);
          }
          FUN_004175b8(piStack_c,iVar6 + RStack_34.left + 1,iVar12,piVar4);
          TFont_set_Color((int *)piStack_c[3],iVar10,extraout_ECX_08);
          *in_FS_OFFSET = uVar9;
          FUN_00402e80(piStack_14);
          return;
        }
        iVar6 = FUN_00432f74(piVar4);
        uVar5 = extraout_ECX_06;
        if (iVar6 <= iVar10) goto LAB_00435e60;
        FUN_00433268(piVar4,piStack_c,RStack_34.left,*(undefined1 *)((int)piStack_8 + 0x2d),
                     piStack_8[0xd],RStack_34.top);
      }
      else {
        pRVar13 = &RStack_34;
        pLVar14 = &LStack_44;
        for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pLVar14 = pRVar13->left;
          pRVar13 = (RECT *)((int)pRVar13 + ((uint)bVar16 * -2 + 1) * 4);
          pLVar14 = pLVar14 + (uint)bVar16 * -2 + 1;
        }
        iVar10 = (**(code **)(*(int *)piStack_8[0x10] + 0x2c))();
        if (iVar10 < RStack_34.right - RStack_34.left) {
          iVar10 = (**(code **)(*(int *)piStack_8[0x10] + 0x2c))();
          uVar9 = (RStack_34.right - RStack_34.left) - iVar10;
          iVar10 = (int)uVar9 >> 1;
          if (iVar10 < 0) {
            iVar10 = iVar10 + (uint)((uVar9 & 1) != 0);
          }
          RStack_34.left = iVar10 + RStack_34.left + 1;
          RStack_34.right = (**(code **)(*(int *)piStack_8[0x10] + 0x2c))();
          RStack_34.right = RStack_34.right + RStack_34.left;
        }
        iVar10 = (**(code **)(*(int *)piStack_8[0x10] + 0x20))();
        if (iVar10 < RStack_34.bottom - RStack_34.top) {
          iVar10 = (**(code **)(*(int *)piStack_8[0x10] + 0x20))();
          uVar9 = (RStack_34.bottom - RStack_34.top) - iVar10;
          iVar10 = (int)uVar9 >> 1;
          if (iVar10 < 0) {
            iVar10 = iVar10 + (uint)((uVar9 & 1) != 0);
          }
          RStack_34.top = iVar10 + RStack_34.top + 1;
          RStack_34.bottom = (**(code **)(*(int *)piStack_8[0x10] + 0x20))();
          RStack_34.bottom = RStack_34.bottom + RStack_34.top;
        }
        FUN_00417848(piStack_c,&RStack_34,(int *)piStack_8[0x10]);
        pLVar14 = &LStack_44;
        pRVar13 = &RStack_34;
        for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
          pRVar13->left = *pLVar14;
          pLVar14 = pLVar14 + (uint)bVar16 * -2 + 1;
          pRVar13 = (RECT *)((int)pRVar13 + ((uint)bVar16 * -2 + 1) * 4);
        }
      }
      if ((char)piStack_8[0xb] != '\0') {
        RStack_34.right = RStack_34.right + -1;
        RStack_34.bottom = RStack_34.bottom + -1;
      }
    }
    else {
      if ((int *)piStack_8[0x10] != (int *)0x0) {
        cVar2 = (**(code **)(*(int *)piStack_8[0x10] + 0x1c))();
        uVar5 = extraout_ECX_04;
        if (cVar2 == '\0') goto LAB_00435d6a;
      }
      if ((piVar4 == (int *)0x0) || (cStack_d != '\0')) {
        RStack_34.right = RStack_34.left;
        RStack_34.bottom = RStack_34.top;
      }
      else {
        RStack_34.right = piVar4[10] + RStack_34.left;
        RStack_34.bottom = piVar4[9] + RStack_34.top;
      }
      bStack_f = 0;
    }
  }
  RStack_34.left = RStack_34.left + -1;
  RStack_34.top = RStack_34.top + -1;
  RStack_34.right = RStack_34.right + 2;
  RStack_34.bottom = RStack_34.bottom + 2;
  if (((char)piStack_8[0xb] != '\0') || ((param_4 & bStack_f) != 0)) {
    grfFlags = 0xf;
    edge = *(UINT *)(&DAT_00474880 + (uint)*(byte *)(piStack_8 + 0xb) * 4);
    pRVar13 = &RStack_34;
    hdc = (HDC)FUN_00417a68(piStack_c);
    DrawEdge(hdc,pRVar13,edge,grfFlags);
  }
  if (param_4 != 0) {
    if (bStack_f != 0) {
      RStack_24.left = RStack_34.right + 1;
    }
    TBrush_set_Color((int *)piStack_c[5],0x8000000d);
    FUN_004176ac(piStack_c,&RStack_24);
  }
  if ((param_4 == 0) || (bStack_f == 0)) {
    RStack_24.left = RStack_34.right + 1;
  }
  RStack_24.left = RStack_24.left + 2;
  RStack_24.right = RStack_24.right + -1;
  uVar1 = *(ushort *)(&DAT_00474878 + (uint)bStack_e * 2);
  pRVar13 = &RStack_24;
  pLVar14 = &LStack_44;
  for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pLVar14 = pRVar13->left;
    pRVar13 = (RECT *)((int)pRVar13 + ((uint)bVar16 * -2 + 1) * 4);
    pLVar14 = pLVar14 + (uint)bVar16 * -2 + 1;
  }
  FUN_004359f0((int)piStack_8,piStack_c,piStack_8[9],(uVar1 | 0x60) | 0x500,param_4,&RStack_24);
  uVar9 = (iStack_38 - iStack_40) - (RStack_24.bottom - RStack_24.top);
  iVar10 = (int)uVar9 >> 1;
  if (iVar10 < 0) {
    iVar10 = iVar10 + (uint)((uVar9 & 1) != 0);
  }
  OffsetRect(&RStack_24,0,iVar10);
  FUN_004359f0((int)piStack_8,piStack_c,piStack_8[9],(uint)(uVar1 | 0x60),param_4,&RStack_24);
  if ((*(ushort *)(piStack_8 + 0x15) != 0) && (cStack_d == '\0')) {
    RStack_24.left = RStack_24.right;
    RStack_24.right = iStack_3c + -10;
    pRVar13 = &RStack_24;
    in_stack_ffffff7c = 2;
    FUN_00434bb4(*(ushort *)(piStack_8 + 0x15),&iStack_48);
    FUN_004359f0((int)piStack_8,piStack_c,iStack_48,in_stack_ffffff7c,param_4,pRVar13);
  }
LAB_00436167:
  *in_FS_OFFSET = in_stack_ffffff7c;
  FUN_00403a3c(&iStack_48);
  return;
}


