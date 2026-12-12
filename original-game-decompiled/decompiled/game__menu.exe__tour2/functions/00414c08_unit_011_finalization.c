
/* ==== unit_011_finalization @ 00414c08 ==== 
 * signature: undefined unit_011_finalization(void)
 * body: 00414c08-00414ca7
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
  pcStack_c = thunk_FUN_004034d0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00475618 = _DAT_00475618 + 1;
  if (_DAT_00475618 == 0) {
    FUN_0040eaf4(*(PVOID *)PTR_DAT_00473f08);
    FUN_0040be1c((int)DAT_00475610);
    FUN_00414b94();
    FUN_00402e70(DAT_0047561c);
    FUN_00402e70(DAT_00475620);
    FUN_004119e4(0,(char *)0x0);
    FUN_00402e70(DAT_00475628);
    DAT_00475628 = (int *)0x0;
    pvVar1 = FUN_00405de4();
    FUN_00402e70(*(int **)((int)pvVar1 + 0xc));
    FUN_00413d08();
    FUN_00402e70(DAT_00475610);
    DAT_00475610 = (int *)0x0;
    FUN_00404fb8(0x414c00);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


