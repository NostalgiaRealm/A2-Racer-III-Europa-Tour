
/* ==== unit_031_initialization @ 00448a78 ==== 
 * signature: undefined unit_031_initialization(void)
 * body: 00448a78-00448aeb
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
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  bVar1 = _DAT_0047583c == 0;
  _DAT_0047583c = _DAT_0047583c + -1;
  if (bVar1) {
    FUN_00444110(*(undefined4 *)PTR_DAT_00473f5c,(int *)&puStack_c);
    FUN_00407f90(puStack_c,(int *)&puStack_8);
    FUN_00403cb0((int *)&puStack_8,(undefined4 *)"MemReport.ini");
    DAT_00475844 = FUN_00446c1c((int *)&PTR_TIniFile_vmt_000_00446bc0,'\x01',puStack_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00448af3;
  pcStack_14 = (code *)0x448aeb;
  FUN_00403a50((int *)&puStack_c,2);
  return;
}


