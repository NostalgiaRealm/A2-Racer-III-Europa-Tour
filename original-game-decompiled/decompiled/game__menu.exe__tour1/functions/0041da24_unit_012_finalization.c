
/* ==== unit_012_finalization @ 0041da24 ==== 
 * signature: undefined unit_012_finalization(void)
 * body: 0041da24-0041daec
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
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00476634 = _DAT_00476634 + 1;
  if (_DAT_00476634 == 0) {
    FUN_00402e80(DAT_0047668c);
    FUN_00402e80(DAT_004745ac);
    FUN_00402e80(DAT_004745a8);
    FUN_0041abc4();
    FUN_00402e80(DAT_004745b0);
    FUN_00402e80(DAT_00476688);
    FUN_00402e80(DAT_0047667c);
    FUN_00402e80(DAT_00476680);
    FUN_00402e80(DAT_00476684);
    DeleteObject(DAT_00476630);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0047664c);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00476664);
    FUN_004042a8((VARIANTARG *)&DAT_004744c8,"\x0e\x0eTIdentMapEntry\b",0x12);
    FUN_004042a8((VARIANTARG *)&DAT_00474378,"\x0e\x0eTIdentMapEntry\b",0x2a);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


