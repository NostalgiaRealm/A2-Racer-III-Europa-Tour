
/* ==== TDaviGraphicCheckBox.vmt_0c4 @ 00456f04 ==== 
 * signature: undefined TDaviGraphicCheckBox.vmt_0c4(void)
 * body: 00456f04-004570b1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviGraphicCheckBox_vmt_0c4(int *param_1,int param_2)

{
  char cVar1;
  HDC pHVar2;
  int *piVar3;
  LPCSTR lpchText;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined3 uVar5;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 uVar4;
  undefined4 extraout_EDX_07;
  undefined4 *in_FS_OFFSET;
  tagRECT *ptVar6;
  int cchText;
  UINT UVar7;
  UINT UVar8;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  RECT RStack_3c;
  undefined *puStack_2c;
  tagRECT tStack_28;
  tagRECT tStack_18;
  char cStack_6;
  char cStack_5;
  
  pcStack_48 = (code *)&stack0xfffffffc;
  puStack_2c = (undefined *)0x0;
  pcStack_4c = thunk_FUN_004034e0;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  FUN_00417ae8((int *)param_1[0x7e],*(int *)(param_2 + 0x18));
  (**(code **)(*param_1 + 0x44))(param_1,&tStack_18);
  if (param_1[0x80] == 0) {
    UVar8 = 0;
    UVar7 = 4;
    ptVar6 = &tStack_18;
    pHVar2 = (HDC)FUN_00417a68((int *)param_1[0x7e]);
    DrawFrameControl(pHVar2,ptVar6,UVar7,UVar8);
  }
  else {
    cStack_5 = (*(uint *)(param_2 + 0x10) & 1) != 0;
    cStack_6 = (*(uint *)(param_2 + 0x10) & 0x10) != 0;
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if (cVar1 == '\0') {
      FUN_0044ab80((int)param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),4));
      uVar4 = extraout_EDX_00;
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0xb8))();
      uVar5 = (undefined3)((uint)extraout_EDX_01 >> 8);
      if (cVar1 == '\0') {
        if (cStack_5 == '\0') {
          if ((char)param_1[0x82] == '\0') {
            if (cStack_6 == '\0') {
              FUN_0044ab80((int)param_1,0);
              uVar4 = extraout_EDX_06;
            }
            else {
              FUN_0044ab80((int)param_1,CONCAT31(uVar5,2));
              uVar4 = extraout_EDX_05;
            }
          }
          else {
            FUN_0044ab80((int)param_1,CONCAT31(uVar5,3));
            uVar4 = extraout_EDX_04;
          }
        }
        else {
          FUN_0044ab80((int)param_1,CONCAT31(uVar5,1));
          uVar4 = extraout_EDX_03;
        }
      }
      else {
        FUN_0044ab80((int)param_1,CONCAT31(uVar5,5));
        uVar4 = extraout_EDX_02;
      }
    }
    piVar3 = (int *)FUN_0044a530(param_1[0x80],
                                 CONCAT31((int3)((uint)uVar4 >> 8),(char)param_1[0x84]));
    FUN_004175b8((int *)param_1[0x7e],0,0,piVar3);
    TCanvas_set_Font(param_1[0x7e]);
    TBrush_set_Style(*(int **)(param_1[0x7e] + 0x14),'\x01');
    FUN_0044a4e8(param_1[0x80],CONCAT31((int3)((uint)extraout_EDX_07 >> 8),(char)param_1[0x84]),
                 &tStack_28.left);
    UVar7 = 0x25;
    ptVar6 = &tStack_28;
    cchText = -1;
    TLabel_get_Caption((int)param_1,(int *)&puStack_2c);
    lpchText = FUN_00403e7c(puStack_2c);
    pHVar2 = (HDC)FUN_00417a68((int *)param_1[0x7e]);
    DrawTextA(pHVar2,lpchText,cchText,ptVar6,UVar7);
    if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
      TBrush_set_Color(*(int **)(param_1[0x7e] + 0x14),0xffffff);
      (**(code **)(*param_1 + 0x44))(param_1,&RStack_3c);
      FUN_004176e8((int *)param_1[0x7e],&RStack_3c);
    }
    FUN_00417ae8((int *)param_1[0x7e],0);
  }
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_004570b9;
  pcStack_4c = (code *)0x4570b1;
  FUN_00403a3c((int *)&puStack_2c);
  return;
}


