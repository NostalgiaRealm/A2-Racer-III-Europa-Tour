
/* ==== FUN_00434abc @ 00434abc ==== 
 * signature: undefined __register FUN_00434abc(void)
 * body: 00434abc-00434af9
 */

void FUN_00434abc(void)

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
  FUN_004050f4((undefined4 *)PTR_PTR_00473e6c,(int *)&local_8);
  FUN_00434aa4(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00434b01;
  pcStack_10 = (code *)0x434af9;
  FUN_00403a2c((int *)&local_8);
  return;
}


