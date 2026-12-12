
/* ==== FUN_00417e5c @ 00417e5c ==== 
 * signature: undefined __register FUN_00417e5c(void)
 * body: 00417e5c-00417ea5
 */

void FUN_00417e5c(void)

{
  int *piVar1;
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
  FUN_004050f4((undefined4 *)PTR_PTR_00473d54,(int *)&local_8);
  piVar1 = FUN_0040aba0((int *)&DAT_0040da84,'\x01',local_8);
  FUN_00403508(piVar1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00417ead;
  pcStack_10 = (code *)0x417ea5;
  FUN_00403a2c((int *)&local_8);
  return;
}


