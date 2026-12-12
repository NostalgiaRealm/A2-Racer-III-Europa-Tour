
/* ==== FUN_00472130 @ 00472130 ==== 
 * signature: undefined __register FUN_00472130(undefined4 param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00472130-004721d8
 */

void FUN_00472130(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_14 = (code *)0x472147;
  local_c = param_3;
  local_8 = param_2;
  FUN_00403e6c((int)param_2);
  pcStack_14 = (code *)0x47214f;
  FUN_00403e6c((int)local_c);
  pcStack_14 = (code *)0x472157;
  FUN_00403e6c((int)param_4);
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  if (DAT_00474cc0 == 0) {
    pcStack_14 = (code *)&stack0xfffffffc;
    DAT_00474cc0 = FUN_00402e50((int *)&DAT_004720f8,'\x01',extraout_ECX);
  }
  FUN_00403a90((int *)(DAT_00474cc0 + 4),local_8);
  FUN_00403a90((int *)(DAT_00474cc0 + 8),local_c);
  FUN_00403a90((int *)(DAT_00474cc0 + 0xc),param_4);
  FUN_00472bcc();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004721e0;
  pcStack_18 = (code *)0x4721d0;
  FUN_00403a60((int *)&local_c,2);
  pcStack_18 = (code *)0x4721d8;
  FUN_00403a3c((int *)&param_4);
  return;
}


