
/* ==== TfrmLeagueMenu.btnTrackInfoClick @ 00466c6c ==== 
 * signature: undefined __register TfrmLeagueMenu.btnTrackInfoClick(int * param_1, undefined4 param_2)
 * body: 00466c6c-00466cdb
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueMenu_btnTrackInfoClick(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_EDX;
  
  iVar1 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)param_2 >> 8),(char)param_1[0xd0]));
  iVar1 = *(int *)(iVar1 + 8);
  iVar2 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_1[0xd0]));
  iVar1 = FUN_004707b4(iVar2,iVar1);
  iVar1 = FUN_00470e28(*(int *)PTR_DAT_00474fb0,iVar1);
  piVar3 = (int *)FUN_0044f6e0((int)FUN_0045d254);
  iVar2 = FUN_00403010(piVar3,(int)FUN_0045d254);
  FUN_0045d3e0(iVar2,iVar1);
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_0045d254);
  return;
}


