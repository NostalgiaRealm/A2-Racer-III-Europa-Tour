
/* ==== TDaviStatusIndicator.vmt_088 @ 0045cf94 ==== 
 * signature: undefined TDaviStatusIndicator.vmt_088(void)
 * body: 0045cf94-0045d167
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviStatusIndicator_vmt_088(int param_1)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar4;
  int extraout_EDX;
  int iVar5;
  int iVar6;
  RECT *pRVar7;
  RECT *pRVar8;
  undefined4 uVar9;
  RECT RStack_20;
  
  pRVar8 = &RStack_20;
  pRVar7 = &RStack_20;
  iVar5 = 0;
  iVar6 = 0;
  iVar4 = *(int *)(param_1 + 0x11c);
  iVar1 = *(int *)(param_1 + 0x124);
  if (iVar4 < iVar1) {
    uVar3 = *(int *)(param_1 + 0x120) - iVar4;
    if (SBORROW4(*(int *)(param_1 + 0x120),iVar4)) {
      uVar3 = thunk_FUN_00402738(uVar3);
      iVar4 = extraout_ECX;
    }
    iVar6 = *(int *)(param_1 + 0x38);
    lVar2 = (longlong)(int)uVar3 * (longlong)iVar6;
    uVar3 = (uint)lVar2;
    if ((int)uVar3 != lVar2) {
      uVar3 = thunk_FUN_00402738(uVar3);
      iVar4 = extraout_ECX_00;
    }
    if (SBORROW4(iVar1,iVar4)) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
    iVar5 = (int)uVar3 / (iVar1 - iVar4);
    lVar2 = (longlong)iVar6 * (longlong)*(int *)(param_1 + 0x118);
    uVar3 = (uint)lVar2;
    if ((int)uVar3 != lVar2) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
    iVar6 = *(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x11c);
    if (SBORROW4(*(int *)(param_1 + 0x124),*(int *)(param_1 + 0x11c))) {
      uVar3 = thunk_FUN_00402738(uVar3);
      iVar6 = extraout_EDX;
    }
    iVar6 = (int)uVar3 / iVar6;
  }
  if (iVar6 < 1) {
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 100));
    uVar9 = *(undefined4 *)(param_1 + 0x3c);
    pRVar7 = &RStack_20;
    if (SCARRY4(iVar6,iVar5)) {
      thunk_FUN_00402738((uint)&RStack_20);
      pRVar7 = pRVar8;
    }
    FUN_0040e748(0,0,iVar6 + iVar5,&pRVar7->left,uVar9);
    FUN_004176ac(*(int **)(param_1 + 0x114),&RStack_20);
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 0x128));
    FUN_0040e748(iVar6 + iVar5,0,iVar5,&RStack_20.left,*(undefined4 *)(param_1 + 0x3c));
    FUN_004176ac(*(int **)(param_1 + 0x114),&RStack_20);
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 300));
    FUN_0040e748(iVar5,0,*(undefined4 *)(param_1 + 0x38),&RStack_20.left,
                 *(undefined4 *)(param_1 + 0x3c));
    FUN_004176ac(*(int **)(param_1 + 0x114),&RStack_20);
  }
  else {
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 100));
    FUN_0040e748(0,0,iVar5,&RStack_20.left,*(undefined4 *)(param_1 + 0x3c));
    FUN_004176ac(*(int **)(param_1 + 0x114),&RStack_20);
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 0x128));
    uVar9 = *(undefined4 *)(param_1 + 0x3c);
    pRVar8 = &RStack_20;
    if (SCARRY4(iVar6,iVar5)) {
      thunk_FUN_00402738((uint)&RStack_20);
      pRVar8 = pRVar7;
    }
    FUN_0040e748(iVar5,0,iVar6 + iVar5,&pRVar8->left,uVar9);
    FUN_004176ac(*(int **)(param_1 + 0x114),&RStack_20);
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 300));
    FUN_0040e748(iVar6 + iVar5,0,*(undefined4 *)(param_1 + 0x38),&RStack_20.left,
                 *(undefined4 *)(param_1 + 0x3c));
    FUN_004176ac(*(int **)(param_1 + 0x114),&RStack_20);
  }
  return;
}


