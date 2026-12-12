
/* ==== TfrmQuickRaceMenu.btnContinueClick @ 0046146c ==== 
 * signature: undefined __register TfrmQuickRaceMenu.btnContinueClick(int * param_1)
 * body: 0046146c-00461538
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnContinueClick(int *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar2 = FUN_00461340();
  uVar3 = FUN_00461360();
  uVar4 = FUN_0046b1e8(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),uVar3,uVar2);
  if ((char)uVar4 == '\0') {
    FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x44),*PTR_DAT_00474070,0);
    return;
  }
  iVar5 = FUN_00461350();
  cVar1 = FUN_0046b214(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),iVar5);
  if (cVar1 == '\0') {
    FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x7c),*PTR_DAT_00474070,0);
  }
  else {
    iVar5 = *(int *)(*(int *)PTR_DAT_00473d78 + 0x118);
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(undefined4 *)(iVar5 + 8) = 0x28;
    if (*(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0x18) == '\0') {
      FUN_00443cfc();
    }
    else {
      (**(code **)(*param_1 + 0xd4))(param_1,FUN_00459b58);
    }
  }
  return;
}


