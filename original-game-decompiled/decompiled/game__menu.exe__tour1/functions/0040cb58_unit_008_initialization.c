
/* ==== unit_008_initialization @ 0040cb58 ==== 
 * signature: undefined unit_008_initialization(void)
 * body: 0040cb58-0040cbc0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_008_initialization(void)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_004765f8 == 0;
  _DAT_004765f8 = _DAT_004765f8 + -1;
  if (bVar1) {
    FUN_00403830((int *)&DAT_0040be9c);
    FUN_0040384c((int *)&DAT_0040bf90);
    if (*PTR_DAT_00474fe8 != '\0') {
      FUN_00403a90((int *)&PTR_DAT_00474124,(undefined4 *)&DAT_0040cbd4);
    }
    FUN_0040b208();
    FUN_0040b878();
    FUN_0040b338();
    FUN_0040bcec();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


