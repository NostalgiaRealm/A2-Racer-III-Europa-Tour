
/* ==== unit_008_finalization @ 0040c9fc ==== 
 * signature: undefined __register unit_008_finalization(void)
 * body: 0040c9fc-0040cb3c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_008_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_004755f8 = _DAT_004755f8 + 1;
  if (_DAT_004755f8 == 0) {
    FUN_0040bcbc();
    FUN_0040b2bc();
    FUN_00404298((VARIANTARG *)&PTR_DAT_00473234,"\x0e\nTExceptRec\b",0x15);
    FUN_00404298((VARIANTARG *)&DAT_004731fc,"\x0e\tTErrorRec\b",7);
    FUN_00404298((VARIANTARG *)&DAT_00473150,&DAT_00401098,2);
    FUN_00403a2c((int *)&PTR_DAT_00473124);
    FUN_00404298((VARIANTARG *)&DAT_004755bc,&DAT_00401098,7);
    FUN_00404298((VARIANTARG *)&DAT_00475594,&DAT_00401098,7);
    FUN_00404298((VARIANTARG *)&DAT_00475578,&DAT_00401098,7);
    FUN_00404298((VARIANTARG *)&DAT_00475548,&DAT_00401098,0xc);
    FUN_00404298((VARIANTARG *)&DAT_00475518,&DAT_00401098,0xc);
    FUN_00403a2c(&DAT_00475514);
    FUN_00403a2c(&DAT_00475510);
    FUN_00403a2c(&DAT_0047550c);
    FUN_00403a2c(&DAT_00475508);
    FUN_00403a2c(&DAT_00475500);
    FUN_00403a2c(&DAT_004754fc);
    FUN_00403a2c(&DAT_004754f0);
    FUN_00403a2c((int *)&DAT_004730cc);
    FUN_00403a2c((int *)&DAT_004730b8);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


