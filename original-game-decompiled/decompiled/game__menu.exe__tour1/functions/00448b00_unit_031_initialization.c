
/* ==== unit_031_initialization @ 00448b00 ==== 
 * signature: undefined unit_031_initialization(void)
 * body: 00448b00-00448b73
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_031_initialization(void)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_c = (undefined *)0x0;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  bVar1 = _DAT_0047683c == 0;
  _DAT_0047683c = _DAT_0047683c + -1;
  if (bVar1) {
    FUN_00444120(*(undefined4 *)PTR_DAT_00474f5c,(int *)&puStack_c);
    FUN_00407fa0(puStack_c,(int *)&puStack_8);
    FUN_00403cc0((int *)&puStack_8,(undefined4 *)"MemReport.ini");
    DAT_00476844 = FUN_00446c2c((int *)&PTR_TIniFile_vmt_000_00446bd0,'\x01',puStack_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00448b7b;
  pcStack_14 = (code *)0x448b73;
  FUN_00403a60((int *)&puStack_c,2);
  return;
}


