
/* ==== unit_012_finalization @ 0041da14 ==== 
 * signature: undefined unit_012_finalization(void)
 * body: 0041da14-0041dadc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_012_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475634 = _DAT_00475634 + 1;
  if (_DAT_00475634 == 0) {
    FUN_00402e70(DAT_0047568c);
    FUN_00402e70(DAT_004735ac);
    FUN_00402e70(DAT_004735a8);
    FUN_0041abb4();
    FUN_00402e70(DAT_004735b0);
    FUN_00402e70(DAT_00475688);
    FUN_00402e70(DAT_0047567c);
    FUN_00402e70(DAT_00475680);
    FUN_00402e70(DAT_00475684);
    DeleteObject(DAT_00475630);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0047564c);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00475664);
    FUN_00404298((VARIANTARG *)&DAT_004734c8,"\x0e\x0eTIdentMapEntry\b",0x12);
    FUN_00404298((VARIANTARG *)&DAT_00473378,"\x0e\x0eTIdentMapEntry\b",0x2a);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


