
/* ==== TfrmLeagueResults1Base.FormCreate @ 00463080 ==== 
 * signature: undefined TfrmLeagueResults1Base.FormCreate(void)
 * body: 00463080-004630a3
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_FormCreate(int *param_1)

{
  int *piVar1;
  
  TGameMenuScreen_FormCreate(param_1);
  piVar1 = TDataList_vmt_010((int *)&PTR_TDataObject_vmt_000_00447990,'\x01',
                             (int)&PTR_TDataObject_vmt_000_0046a5d4);
  param_1[0xc3] = (int)piVar1;
  return;
}


