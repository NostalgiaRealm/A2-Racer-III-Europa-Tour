
/* ==== unit_033_finalization @ 00449268 ==== 
 * signature: undefined unit_033_finalization(void)
 * body: 00449268-004492cb
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_033_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047584c = _DAT_0047584c + 1;
  if (_DAT_0047584c == 0) {
    FUN_00402e70(DAT_00473aac);
    FUN_00402e70(DAT_00473aa8);
    FUN_00402e70(DAT_00473ae0);
    FUN_00402e70(DAT_00473ab0);
    FUN_00404298((VARIANTARG *)&PTR_s_mrNone_00473ab4,&DAT_00401098,0xb);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


