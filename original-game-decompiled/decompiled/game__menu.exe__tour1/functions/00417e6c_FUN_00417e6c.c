
/* ==== FUN_00417e6c @ 00417e6c ==== 
 * signature: undefined __register FUN_00417e6c(void)
 * body: 00417e6c-00417eb5
 */

void FUN_00417e6c(void)

{
  int *piVar1;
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
  FUN_00405104((undefined4 *)PTR_PTR_00474d54,(int *)&local_8);
  piVar1 = FUN_0040abb0((int *)&DAT_0040da94,'\x01',local_8);
  FUN_00403518(piVar1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00417ebd;
  pcStack_10 = (code *)0x417eb5;
  FUN_00403a3c((int *)&local_8);
  return;
}


