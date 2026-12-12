
/* ==== TDaviEmbeddedFont.set_FaceName @ 0044c99c ==== 
 * signature: undefined TDaviEmbeddedFont.set_FaceName(void)
 * body: 0044c99c-0044c9dc
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviEmbeddedFont_set_FaceName(int param_1,undefined4 *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined4 *puStack_8;
  
  puStack_10 = (undefined1 *)0x44c9ae;
  puStack_8 = param_2;
  FUN_00403e6c((int)param_2);
  puStack_14 = &UNK_0044c9dd;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_00403a90((int *)(param_1 + 0x34),puStack_8);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0044c9e4;
  puStack_14 = (undefined *)0x44c9dc;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


