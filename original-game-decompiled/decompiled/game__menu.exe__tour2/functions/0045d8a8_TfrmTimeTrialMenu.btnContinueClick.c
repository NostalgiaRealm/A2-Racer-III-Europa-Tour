
/* ==== TfrmTimeTrialMenu.btnContinueClick @ 0045d8a8 ==== 
 * signature: undefined __register TfrmTimeTrialMenu.btnContinueClick(int * param_1)
 * body: 0045d8a8-0045d976
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTimeTrialMenu_btnContinueClick(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_0045d5c4();
  cVar1 = FUN_0046b214(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),iVar2);
  if (cVar1 == '\0') {
    FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x7c),*PTR_DAT_00474070,0);
    return;
  }
  uVar3 = FUN_0045d5b4();
  uVar4 = FUN_0045d5a4();
  uVar5 = FUN_0046b1e8(*(int *)(*(int *)PTR_DAT_004740ac + 0x54),uVar4,uVar3);
  if ((char)uVar5 == '\0') {
    FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x44),*PTR_DAT_00474070,0);
  }
  else {
    iVar2 = *(int *)(*(int *)PTR_DAT_00473d78 + 0x118);
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 8) = 0x28;
    if (*(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0x18) == '\0') {
      FUN_00443cfc();
    }
    else {
      (**(code **)(*param_1 + 0xd4))(param_1,FUN_00459b58);
    }
  }
  return;
}


