
/* ==== FUN_00411b84 @ 00411b84 ==== 
 * signature: undefined __register FUN_00411b84(void)
 * body: 00411b84-00411bc1
 */

void FUN_00411b84(void)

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
  FUN_00405104((undefined4 *)PTR_PTR_00474d88,(int *)&local_8);
  FUN_00411b24(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00411bc9;
  pcStack_10 = (code *)0x411bc1;
  FUN_00403a3c((int *)&local_8);
  return;
}


