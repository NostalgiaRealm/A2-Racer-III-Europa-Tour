
/* ==== unit_008_initialization @ 0040cb48 ==== 
 * signature: undefined unit_008_initialization(void)
 * body: 0040cb48-0040cbb0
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
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_004755f8 == 0;
  _DAT_004755f8 = _DAT_004755f8 + -1;
  if (bVar1) {
    FUN_00403820((int *)&DAT_0040be8c);
    FUN_0040383c((int *)&DAT_0040bf80);
    if (*PTR_DAT_00473fe8 != '\0') {
      FUN_00403a80((int *)&PTR_DAT_00473124,(undefined4 *)&DAT_0040cbc4);
    }
    FUN_0040b1f8();
    FUN_0040b868();
    FUN_0040b328();
    FUN_0040bcdc();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


