
/* ==== TfrmLeagueMenu.btnContinueClick @ 00466dc0 ==== 
 * signature: undefined TfrmLeagueMenu.btnContinueClick(void)
 * body: 00466dc0-00466e7d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueMenu_btnContinueClick(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00448198(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c) + 4));
  if (iVar1 == 0) {
    FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 4),*PTR_DAT_00475070,1);
    return;
  }
  iVar1 = FUN_0046b628(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c));
  if (*(char *)(iVar1 + 0xd) == (char)param_1[0xd0]) {
    iVar1 = *(int *)(*(int *)PTR_DAT_00474d78 + 0x118);
    *(undefined4 *)(iVar1 + 0xc) = 2;
    *(undefined4 *)(iVar1 + 8) = 0x28;
    if (*(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0x18) == '\0') {
      FUN_00443d0c();
    }
    else {
      (**(code **)(*param_1 + 0xd4))(param_1,FUN_0045a1cc);
    }
  }
  else {
    FUN_0044f148(*(uint **)(PTR_DAT_00474f60 + 0x74),*PTR_DAT_00475070,1);
  }
  return;
}


