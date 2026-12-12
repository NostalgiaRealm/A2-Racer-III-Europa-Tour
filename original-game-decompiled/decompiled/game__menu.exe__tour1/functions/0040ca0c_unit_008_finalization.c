
/* ==== unit_008_finalization @ 0040ca0c ==== 
 * signature: undefined __register unit_008_finalization(void)
 * body: 0040ca0c-0040cb4c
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
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_004765f8 = _DAT_004765f8 + 1;
  if (_DAT_004765f8 == 0) {
    FUN_0040bccc();
    FUN_0040b2cc();
    FUN_004042a8((VARIANTARG *)&PTR_DAT_00474234,"\x0e\nTExceptRec\b",0x15);
    FUN_004042a8((VARIANTARG *)&DAT_004741fc,"\x0e\tTErrorRec\b",7);
    FUN_004042a8((VARIANTARG *)&DAT_00474150,&DAT_00401098,2);
    FUN_00403a3c((int *)&PTR_DAT_00474124);
    FUN_004042a8((VARIANTARG *)&DAT_004765bc,&DAT_00401098,7);
    FUN_004042a8((VARIANTARG *)&DAT_00476594,&DAT_00401098,7);
    FUN_004042a8((VARIANTARG *)&DAT_00476578,&DAT_00401098,7);
    FUN_004042a8((VARIANTARG *)&DAT_00476548,&DAT_00401098,0xc);
    FUN_004042a8((VARIANTARG *)&DAT_00476518,&DAT_00401098,0xc);
    FUN_00403a3c(&DAT_00476514);
    FUN_00403a3c(&DAT_00476510);
    FUN_00403a3c(&DAT_0047650c);
    FUN_00403a3c(&DAT_00476508);
    FUN_00403a3c(&DAT_00476500);
    FUN_00403a3c(&DAT_004764fc);
    FUN_00403a3c(&DAT_004764f0);
    FUN_00403a3c((int *)&DAT_004740cc);
    FUN_00403a3c((int *)&DAT_004740b8);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


