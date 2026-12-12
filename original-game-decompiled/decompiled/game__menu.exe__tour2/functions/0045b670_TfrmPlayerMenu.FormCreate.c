
/* ==== TfrmPlayerMenu.FormCreate @ 0045b670 ==== 
 * signature: undefined __register TfrmPlayerMenu.FormCreate(int * param_1)
 * body: 0045b670-0045b68d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_FormCreate(int *param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  TGameMenuScreen_FormCreate(param_1);
  iVar1 = FUN_00402e40((int *)&PTR_TPersistent_vmt_000_0040de40,'\x01',extraout_ECX);
  param_1[0xcb] = iVar1;
  return;
}


