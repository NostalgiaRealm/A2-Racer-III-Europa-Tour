
/* ==== TfrmBonus1stPlace.btnContinueClick @ 00468e3c ==== 
 * signature: undefined TfrmBonus1stPlace.btnContinueClick(void)
 * body: 00468e3c-00468ea2
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmBonus1stPlace_btnContinueClick(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,
                       CONCAT31((int3)((uint)param_2 >> 8),(char)param_1[0xbd]));
  iVar1 = FUN_0044d3a4(iVar1,*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 8));
  uVar2 = FUN_0044d224(iVar1);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_0044d264(iVar1);
    if ((char)uVar2 == '\0') {
      (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_00460da4);
      return;
    }
  }
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_0046049c);
  return;
}


