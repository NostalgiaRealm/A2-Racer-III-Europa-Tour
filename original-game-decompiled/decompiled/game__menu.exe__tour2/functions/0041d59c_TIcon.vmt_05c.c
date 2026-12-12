
/* ==== TIcon.vmt_05c @ 0041d59c ==== 
 * signature: undefined __register TIcon.vmt_05c(void)
 * body: 0041d59c-0041d5da
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_05c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004050f4((undefined4 *)PTR_PTR_00473cf8,(int *)&local_8);
  FUN_00417d54(local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041d5e2;
  pcStack_14 = (code *)0x41d5da;
  FUN_00403a2c((int *)&local_8);
  return;
}


