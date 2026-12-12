
/* ==== FUN_00417e24 @ 00417e24 ==== 
 * signature: undefined __register FUN_00417e24(void)
 * body: 00417e24-00417e61
 */

void FUN_00417e24(void)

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
  FUN_00405104((undefined4 *)PTR_PTR_00474f84,(int *)&local_8);
  FUN_00417d7c(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00417e69;
  pcStack_10 = (code *)0x417e61;
  FUN_00403a3c((int *)&local_8);
  return;
}


