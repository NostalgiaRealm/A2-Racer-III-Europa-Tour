
/* ==== TIcon.vmt_058 @ 0041d550 ==== 
 * signature: undefined TIcon.vmt_058(void)
 * body: 0041d550-0041d58e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_058(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004050f4((undefined4 *)PTR_PTR_00473cf8,(int *)&puStack_8);
  FUN_00417d54(puStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041d596;
  pcStack_14 = (code *)0x41d58e;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


