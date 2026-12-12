
/* ==== FUN_00434acc @ 00434acc ==== 
 * signature: undefined __register FUN_00434acc(void)
 * body: 00434acc-00434b09
 */

void FUN_00434acc(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004034e0;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00405104((undefined4 *)PTR_PTR_00474e6c,(int *)&local_8);
  FUN_00434ab4(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00434b11;
  pcStack_10 = (code *)0x434b09;
  FUN_00403a3c((int *)&local_8);
  return;
}


