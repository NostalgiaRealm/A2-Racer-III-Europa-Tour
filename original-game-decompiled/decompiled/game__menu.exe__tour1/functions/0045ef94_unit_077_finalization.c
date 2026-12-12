
/* ==== unit_077_finalization @ 0045ef94 ==== 
 * signature: undefined unit_077_finalization(void)
 * body: 0045ef94-0045efb8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_077_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00476944 = _DAT_00476944 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


