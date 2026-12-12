
/* ==== TTrackHighScore.vmt_004 @ 0044cf18 ==== 
 * signature: undefined TTrackHighScore.vmt_004(void)
 * body: 0044cf18-0044cf5d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTrackHighScore_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403000(param_2,(int)FUN_0044cc84);
  (**(code **)(*(int *)param_1[1] + 4))((int *)param_1[1],*(undefined4 *)(iVar1 + 4));
  FUN_00403000(param_2,(int)FUN_0044cc84);
  (**(code **)(*(int *)param_1[2] + 4))((int *)param_1[2],*(undefined4 *)(iVar1 + 8));
  return;
}


