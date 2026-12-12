
/* ==== TDaviStatusIndicator.vmt_088 @ 0045c828 ==== 
 * signature: undefined TDaviStatusIndicator.vmt_088(void)
 * body: 0045c828-0045c9c8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviStatusIndicator_vmt_088(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  RECT RStack_20;
  
  iVar2 = 0;
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x11c);
  if (iVar1 < *(int *)(param_1 + 0x124)) {
    iVar2 = ((*(int *)(param_1 + 0x120) - iVar1) * *(int *)(param_1 + 0x38)) /
            (*(int *)(param_1 + 0x124) - iVar1);
    iVar3 = (*(int *)(param_1 + 0x38) * *(int *)(param_1 + 0x118)) /
            (*(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x11c));
  }
  if (iVar3 < 1) {
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 100));
    FUN_0040e738(0,0,iVar3 + iVar2,&RStack_20.left,*(undefined4 *)(param_1 + 0x3c));
    FUN_0041769c(*(int **)(param_1 + 0x114),&RStack_20);
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 0x128));
    FUN_0040e738(iVar3 + iVar2,0,iVar2,&RStack_20.left,*(undefined4 *)(param_1 + 0x3c));
    FUN_0041769c(*(int **)(param_1 + 0x114),&RStack_20);
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 300));
    FUN_0040e738(iVar2,0,*(undefined4 *)(param_1 + 0x38),&RStack_20.left,
                 *(undefined4 *)(param_1 + 0x3c));
    FUN_0041769c(*(int **)(param_1 + 0x114),&RStack_20);
  }
  else {
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 100));
    FUN_0040e738(0,0,iVar2,&RStack_20.left,*(undefined4 *)(param_1 + 0x3c));
    FUN_0041769c(*(int **)(param_1 + 0x114),&RStack_20);
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 0x128));
    FUN_0040e738(iVar2,0,iVar3 + iVar2,&RStack_20.left,*(undefined4 *)(param_1 + 0x3c));
    FUN_0041769c(*(int **)(param_1 + 0x114),&RStack_20);
    TBrush_set_Color(*(int **)(*(int *)(param_1 + 0x114) + 0x14),*(undefined4 *)(param_1 + 300));
    FUN_0040e738(iVar3 + iVar2,0,*(undefined4 *)(param_1 + 0x38),&RStack_20.left,
                 *(undefined4 *)(param_1 + 0x3c));
    FUN_0041769c(*(int **)(param_1 + 0x114),&RStack_20);
  }
  return;
}


