
/* ==== FUN_00411b2c @ 00411b2c ==== 
 * signature: undefined __register FUN_00411b2c(void)
 * body: 00411b2c-00411b69
 */

void FUN_00411b2c(void)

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
  FUN_004050f4((undefined4 *)PTR_PTR_00473f48,(int *)&local_8);
  FUN_00411b14(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00411b71;
  pcStack_10 = (code *)0x411b69;
  FUN_00403a2c((int *)&local_8);
  return;
}


