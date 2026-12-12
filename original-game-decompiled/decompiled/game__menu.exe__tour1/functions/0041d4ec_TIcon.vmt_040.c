
/* ==== TIcon.vmt_040 @ 0041d4ec ==== 
 * signature: undefined TIcon.vmt_040(void)
 * body: 0041d4ec-0041d529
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
  pcStack_10 = thunk_FUN_004034e0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00405104((undefined4 *)PTR_PTR_00474dcc,(int *)&puStack_8);
  FUN_00417d64(puStack_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0041d531;
  pcStack_10 = (code *)0x41d529;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


