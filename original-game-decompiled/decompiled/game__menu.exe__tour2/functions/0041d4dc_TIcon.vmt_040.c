
/* ==== TIcon.vmt_040 @ 0041d4dc ==== 
 * signature: undefined TIcon.vmt_040(void)
 * body: 0041d4dc-0041d519
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_040(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *puStack_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004034d0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_004050f4((undefined4 *)PTR_PTR_00473dcc,(int *)&puStack_8);
  FUN_00417d54(puStack_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0041d521;
  pcStack_10 = (code *)0x41d519;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


