
/* ==== TfrmLeagueMenu.btnTrackInfoClick @ 004660b0 ==== 
 * signature: undefined __register TfrmLeagueMenu.btnTrackInfoClick(int * param_1, undefined4 param_2)
 * body: 004660b0-0046611f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueMenu_btnTrackInfoClick(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_EDX;
  
  iVar1 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)param_2 >> 8),(char)param_1[0xd0]));
  iVar1 = *(int *)(iVar1 + 8);
  iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_1[0xd0]));
  iVar1 = FUN_0046fa44(iVar2,iVar1);
  iVar1 = FUN_004700b8(*(int *)PTR_DAT_00473fb0,iVar1);
  piVar3 = (int *)FUN_0044f48c((int)FUN_0045cab8);
  iVar2 = FUN_00403000(piVar3,(int)FUN_0045cab8);
  FUN_0045cc44(iVar2,iVar1);
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_0045cab8);
  return;
}


