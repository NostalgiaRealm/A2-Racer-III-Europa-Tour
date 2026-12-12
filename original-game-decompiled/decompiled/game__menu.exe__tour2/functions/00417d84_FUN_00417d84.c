
/* ==== FUN_00417d84 @ 00417d84 ==== 
 * signature: undefined __register FUN_00417d84(void)
 * body: 00417d84-00417dc1
 */

void FUN_00417d84(void)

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
  FUN_004050f4((undefined4 *)PTR_PTR_00473dfc,(int *)&local_8);
  FUN_00417d6c(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00417dc9;
  pcStack_10 = (code *)0x417dc1;
  FUN_00403a2c((int *)&local_8);
  return;
}


