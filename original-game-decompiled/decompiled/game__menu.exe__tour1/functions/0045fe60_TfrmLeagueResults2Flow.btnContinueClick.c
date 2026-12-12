
/* ==== TfrmLeagueResults2Flow.btnContinueClick @ 0045fe60 ==== 
 * signature: undefined TfrmLeagueResults2Flow.btnContinueClick(void)
 * body: 0045fe60-0045ff6f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults2Flow_btnContinueClick(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_EDX;
  undefined3 uVar7;
  undefined4 unaff_EBX;
  uint uVar8;
  
  cVar1 = *(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4);
  uVar8 = CONCAT31((int3)((uint)unaff_EBX >> 8),cVar1);
  iVar3 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),uVar8);
  iVar4 = FUN_0046c8d8(iVar3);
  iVar5 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,uVar8);
  iVar5 = FUN_00470894(iVar5);
  uVar6 = iVar5 - 1;
  if (SBORROW4(iVar5,1)) {
    uVar6 = thunk_FUN_00402738(uVar6);
  }
  if (*(int *)(iVar3 + 8) < (int)uVar6) {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_00466310);
  }
  else {
    iVar5 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,uVar8);
    uVar7 = (undefined3)((uint)extraout_EDX >> 8);
    if (*(int *)(iVar5 + 0x44) < iVar4) {
      if ((iVar4 < 3) && (cVar1 = FUN_0046c614(iVar3,CONCAT31(uVar7,6)), cVar1 == '\0')) {
        (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045f018);
        return;
      }
      (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045ec38);
    }
    else {
      if ((iVar4 < 4) && (cVar2 = FUN_0046c614(iVar3,CONCAT31(uVar7,6)), cVar2 == '\0')) {
        (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045f018);
        return;
      }
      if (cVar1 == '\x02') {
        iVar3 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),uVar8);
        *(undefined1 *)(iVar3 + 4) = 2;
        (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0046757c);
      }
      else {
        (**(code **)(*param_1 + 0xd4))(param_1,FUN_00467000);
      }
    }
  }
  return;
}


