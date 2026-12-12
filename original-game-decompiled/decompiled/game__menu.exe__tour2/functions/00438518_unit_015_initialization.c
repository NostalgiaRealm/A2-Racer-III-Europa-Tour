
/* ==== unit_015_initialization @ 00438518 ==== 
 * signature: undefined unit_015_initialization(void)
 * body: 00438518-00438565
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_015_initialization(undefined4 param_1,undefined4 param_2,undefined **param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  bool bVar1;
  undefined **ppuStack_8;
  
  bVar1 = _DAT_004757a0 == 0;
  _DAT_004757a0 = _DAT_004757a0 + -1;
  if (bVar1) {
    ppuStack_8 = param_3;
    FUN_00403820((int *)&DAT_00438428);
    ppuStack_8 = &PTR_TMenuItem_vmt_000_004342b0;
    FUN_0040eac0(&ppuStack_8,0);
    DAT_004757a4 = FUN_00402e40((int *)&DAT_0040dbfc,'\x01',extraout_ECX);
    DAT_004757a8 = FUN_00402e40((int *)&PTR_TList_vmt_000_00437b74,'\x01',extraout_ECX_00);
  }
  return;
}


