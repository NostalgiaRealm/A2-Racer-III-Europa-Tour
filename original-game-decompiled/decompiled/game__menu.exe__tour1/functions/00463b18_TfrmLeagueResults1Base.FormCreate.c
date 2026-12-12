
/* ==== TfrmLeagueResults1Base.FormCreate @ 00463b18 ==== 
 * signature: undefined __register TfrmLeagueResults1Base.FormCreate(int * param_1)
 * body: 00463b18-00463b3b
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmLeagueResults1Base_FormCreate(int *param_1)

{
  int *piVar1;
  
  TGameMenuScreen_FormCreate(param_1);
  piVar1 = TDataList_vmt_010((int *)&PTR_TDataObject_vmt_000_004479a0,'\x01',
                             (int)&PTR_TDataObject_vmt_000_0046b298);
  param_1[0xc3] = (int)piVar1;
  return;
}


