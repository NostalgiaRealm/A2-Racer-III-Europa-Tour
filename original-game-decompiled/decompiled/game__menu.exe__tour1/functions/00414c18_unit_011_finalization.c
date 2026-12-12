
/* ==== unit_011_finalization @ 00414c18 ==== 
 * signature: undefined unit_011_finalization(void)
 * body: 00414c18-00414cb7
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_011_finalization(void)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004034e0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00476618 = _DAT_00476618 + 1;
  if (_DAT_00476618 == 0) {
    FUN_0040eb04(*(PVOID *)PTR_DAT_00474f08);
    FUN_0040be2c((int)DAT_00476610);
    FUN_00414ba4();
    FUN_00402e80(DAT_0047661c);
    FUN_00402e80(DAT_00476620);
    FUN_004119f4(0,(char *)0x0);
    FUN_00402e80(DAT_00476628);
    DAT_00476628 = (int *)0x0;
    pvVar1 = FUN_00405df4();
    FUN_00402e80(*(int **)((int)pvVar1 + 0xc));
    FUN_00413d18();
    FUN_00402e80(DAT_00476610);
    DAT_00476610 = (int *)0x0;
    FUN_00404fc8(0x414c10);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


