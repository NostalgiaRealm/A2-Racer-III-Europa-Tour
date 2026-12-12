
/* ==== TfrmQuickRaceMenu.btnTrackInfoClick @ 00461dc8 ==== 
 * signature: undefined __register TfrmQuickRaceMenu.btnTrackInfoClick(int * param_1)
 * body: 00461dc8-00461e0d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceMenu_btnTrackInfoClick(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00461d04();
  iVar1 = FUN_00470e28(*(int *)PTR_DAT_00474fb0,iVar1);
  piVar2 = (int *)FUN_0044f6e0((int)FUN_0045d254);
  iVar3 = FUN_00403010(piVar2,(int)FUN_0045d254);
  FUN_0045d3e0(iVar3,iVar1);
  (**(code **)(*param_1 + 0xd4))(param_1,FUN_0045d254);
  return;
}


