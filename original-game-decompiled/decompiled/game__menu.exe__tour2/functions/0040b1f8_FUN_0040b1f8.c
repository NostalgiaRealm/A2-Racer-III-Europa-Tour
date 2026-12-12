
/* ==== FUN_0040b1f8 @ 0040b1f8 ==== 
 * signature: undefined __register FUN_0040b1f8(void)
 * body: 0040b1f8-0040b2b1
 */

void FUN_0040b1f8(void)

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
  FUN_004050f4((undefined4 *)PTR_PTR_00473da8,(int *)&local_8);
  DAT_004755fc = FUN_0040aba0((int *)&DAT_00406ef4,'\x01',local_8);
  FUN_004050f4((undefined4 *)PTR_PTR_00473f34,(int *)&local_8);
  DAT_00475600 = FUN_0040aba0((int *)&DAT_0040737c,'\x01',local_8);
  *(code **)PTR_DAT_00473d18 = FUN_0040ad4c;
  *(code **)PTR_DAT_00473e20 = FUN_0040b1e8;
  *(undefined **)PTR_DAT_00473d98 = &DAT_00406ddc;
  *(code **)PTR_DAT_00473e00 = FUN_0040af54;
  *(code **)PTR_DAT_00473e28 = FUN_0040b11c;
  *(code **)PTR_DAT_00473f58 = FUN_0040ae4c;
  *(code **)PTR_DAT_00473d00 = FUN_0040ae68;
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0040b2b9;
  pcStack_10 = (code *)0x40b2b1;
  FUN_00403a2c((int *)&local_8);
  return;
}


