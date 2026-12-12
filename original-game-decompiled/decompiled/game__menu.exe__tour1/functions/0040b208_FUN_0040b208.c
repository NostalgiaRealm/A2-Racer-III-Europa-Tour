
/* ==== FUN_0040b208 @ 0040b208 ==== 
 * signature: undefined __register FUN_0040b208(void)
 * body: 0040b208-0040b2c1
 */

void FUN_0040b208(void)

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
  FUN_00405104((undefined4 *)PTR_PTR_00474da8,(int *)&local_8);
  DAT_004765fc = FUN_0040abb0((int *)&DAT_00406f04,'\x01',local_8);
  FUN_00405104((undefined4 *)PTR_PTR_00474f34,(int *)&local_8);
  DAT_00476600 = FUN_0040abb0((int *)&DAT_0040738c,'\x01',local_8);
  *(code **)PTR_DAT_00474d18 = FUN_0040ad5c;
  *(code **)PTR_DAT_00474e20 = FUN_0040b1f8;
  *(undefined **)PTR_DAT_00474d98 = &DAT_00406dec;
  *(code **)PTR_DAT_00474e00 = FUN_0040af64;
  *(code **)PTR_DAT_00474e28 = FUN_0040b12c;
  *(code **)PTR_DAT_00474f58 = FUN_0040ae5c;
  *(code **)PTR_DAT_00474d00 = FUN_0040ae78;
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_0040b2c9;
  pcStack_10 = (code *)0x40b2c1;
  FUN_00403a3c((int *)&local_8);
  return;
}


