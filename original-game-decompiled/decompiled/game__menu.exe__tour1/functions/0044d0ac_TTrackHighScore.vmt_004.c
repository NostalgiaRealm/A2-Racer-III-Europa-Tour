
/* ==== TTrackHighScore.vmt_004 @ 0044d0ac ==== 
 * signature: undefined TTrackHighScore.vmt_004(void)
 * body: 0044d0ac-0044d0f1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTrackHighScore_vmt_004(int *param_1,int *param_2)

{
  int iVar1;
  
  TDataObject_vmt_004(param_1,param_2);
  iVar1 = FUN_00403010(param_2,(int)&PTR_TTrackHighScore_vmt_000_0044ce18);
  (**(code **)(*(int *)param_1[1] + 4))((int *)param_1[1],*(undefined4 *)(iVar1 + 4));
  FUN_00403010(param_2,(int)&PTR_TTrackHighScore_vmt_000_0044ce18);
  (**(code **)(*(int *)param_1[2] + 4))((int *)param_1[2],*(undefined4 *)(iVar1 + 8));
  return;
}


