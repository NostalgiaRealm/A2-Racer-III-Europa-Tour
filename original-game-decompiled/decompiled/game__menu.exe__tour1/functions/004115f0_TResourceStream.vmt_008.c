
/* ==== TResourceStream.vmt_008 @ 004115f0 ==== 
 * signature: undefined TResourceStream.vmt_008(void)
 * body: 004115f0-0041163a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TResourceStream_vmt_008(void)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00405104((undefined4 *)PTR_PTR_00474ed8,(int *)&puStack_8);
  piVar1 = FUN_0040abb0((int *)&DAT_0040d658,'\x01',puStack_8);
  FUN_00403518(piVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00411642;
  pcStack_14 = (code *)0x41163a;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


