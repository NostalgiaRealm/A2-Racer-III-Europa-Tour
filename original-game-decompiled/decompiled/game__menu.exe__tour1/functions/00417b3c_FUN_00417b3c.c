
/* ==== FUN_00417b3c @ 00417b3c ==== 
 * signature: undefined __register FUN_00417b3c(void)
 * body: 00417b3c-00417b85
 */

void FUN_00417b3c(void)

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
  FUN_00405104((undefined4 *)PTR_PTR_00474e40,(int *)&local_8);
  piVar1 = FUN_0040abb0((int *)&DAT_0040daf0,'\x01',local_8);
  FUN_00403518(piVar1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00417b8d;
  pcStack_10 = (code *)0x417b85;
  FUN_00403a3c((int *)&local_8);
  return;
}


