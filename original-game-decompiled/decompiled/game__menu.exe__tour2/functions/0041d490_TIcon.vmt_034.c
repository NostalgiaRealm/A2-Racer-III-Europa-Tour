
/* ==== TIcon.vmt_034 @ 0041d490 ==== 
 * signature: undefined __register TIcon.vmt_034(void)
 * body: 0041d490-0041d4cd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_034(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004034d0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_004050f4((undefined4 *)PTR_PTR_00473dcc,(int *)&local_8);
  FUN_00417d54(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0041d4d5;
  pcStack_10 = (code *)0x41d4cd;
  FUN_00403a2c((int *)&local_8);
  return;
}


