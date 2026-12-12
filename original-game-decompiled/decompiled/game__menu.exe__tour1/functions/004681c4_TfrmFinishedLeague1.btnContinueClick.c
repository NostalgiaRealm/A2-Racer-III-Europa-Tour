
/* ==== TfrmFinishedLeague1.btnContinueClick @ 004681c4 ==== 
 * signature: undefined __register TfrmFinishedLeague1.btnContinueClick(int * param_1)
 * body: 004681c4-00468261
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmFinishedLeague1_btnContinueClick(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  FUN_0044e6b8(*(int *)PTR_DAT_00474d78,*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0xc),
               *(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0x15));
  iVar1 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_1[0xbd]));
  iVar1 = FUN_00470894(iVar1);
  uVar2 = iVar1 - 1;
  uVar3 = extraout_EDX_00;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402738(uVar2);
    uVar3 = extraout_EDX_01;
  }
  iVar1 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,
                       CONCAT31((int3)((uint)uVar3 >> 8),(char)param_1[0xbd]));
  iVar1 = FUN_0044d3a4(iVar1,uVar2);
  uVar3 = FUN_0044d224(iVar1);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_0044d264(iVar1);
    if ((char)uVar3 == '\0') {
      (**(code **)(*param_1 + 0xd4))(param_1,FUN_00460268);
      return;
    }
  }
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_0046049c);
  return;
}


