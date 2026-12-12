
/* ==== TfrmLeagueResults2Flow.btnContinueClick @ 0045f5cc ==== 
 * signature: undefined TfrmLeagueResults2Flow.btnContinueClick(void)
 * body: 0045f5cc-0045f6d2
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
  undefined4 extraout_EDX;
  undefined3 uVar6;
  undefined4 unaff_EBX;
  uint uVar7;
  
  cVar1 = *(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4);
  uVar7 = CONCAT31((int3)((uint)unaff_EBX >> 8),cVar1);
  iVar3 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),uVar7);
  iVar4 = FUN_0046bb9c(iVar3);
  iVar5 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,uVar7);
  iVar5 = FUN_0046fb24(iVar5);
  if (*(int *)(iVar3 + 8) < iVar5 + -1) {
    (**(code **)(*param_1 + 0xd4))(param_1,FUN_0046578c);
  }
  else {
    iVar5 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,uVar7);
    uVar6 = (undefined3)((uint)extraout_EDX >> 8);
    if (*(int *)(iVar5 + 0x44) < iVar4) {
      if ((iVar4 < 3) && (cVar1 = FUN_0046b910(iVar3,CONCAT31(uVar6,6)), cVar1 == '\0')) {
        (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045e7e0);
        return;
      }
      (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045e418);
    }
    else {
      if ((iVar4 < 4) && (cVar2 = FUN_0046b910(iVar3,CONCAT31(uVar6,6)), cVar2 == '\0')) {
        (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_0045e7e0);
        return;
      }
      if (cVar1 == '\x02') {
        iVar3 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),uVar7);
        *(undefined1 *)(iVar3 + 4) = 2;
        (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_00466994);
      }
      else {
        (**(code **)(*param_1 + 0xd4))(param_1,FUN_00466428);
      }
    }
  }
  return;
}


