
/* ==== FUN_00417ddc @ 00417ddc ==== 
 * signature: undefined __register FUN_00417ddc(void)
 * body: 00417ddc-00417e19
 */

void FUN_00417ddc(void)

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
  FUN_00405104((undefined4 *)PTR_PTR_00474e10,(int *)&local_8);
  FUN_00417d7c(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00417e21;
  pcStack_10 = (code *)0x417e19;
  FUN_00403a3c((int *)&local_8);
  return;
}


