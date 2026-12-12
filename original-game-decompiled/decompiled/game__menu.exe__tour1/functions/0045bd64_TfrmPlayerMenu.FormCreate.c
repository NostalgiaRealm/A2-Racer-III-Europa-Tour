
/* ==== TfrmPlayerMenu.FormCreate @ 0045bd64 ==== 
 * signature: undefined __register TfrmPlayerMenu.FormCreate(int * param_1)
 * body: 0045bd64-0045bd81
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_FormCreate(int *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  TGameMenuScreen_FormCreate(param_1);
  iVar1 = FUN_00402e50((int *)&PTR_TPersistent_vmt_000_0040de50,'\x01',extraout_ECX);
  param_1[0xcb] = iVar1;
  return;
}


