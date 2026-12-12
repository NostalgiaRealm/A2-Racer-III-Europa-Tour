
/* ==== FUN_0047139c @ 0047139c ==== 
 * signature: undefined __register FUN_0047139c(undefined4 param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0047139c-00471444
 */

void FUN_0047139c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_14 = (code *)0x4713b3;
  local_c = param_3;
  local_8 = param_2;
  FUN_00403e5c((int)param_2);
  pcStack_14 = (code *)0x4713bb;
  FUN_00403e5c((int)local_c);
  pcStack_14 = (code *)0x4713c3;
  FUN_00403e5c((int)param_4);
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  if (DAT_00473cc0 == 0) {
    pcStack_14 = (code *)&stack0xfffffffc;
    DAT_00473cc0 = FUN_00402e40((int *)&DAT_00471364,'\x01',extraout_ECX);
  }
  FUN_00403a80((int *)(DAT_00473cc0 + 4),local_8);
  FUN_00403a80((int *)(DAT_00473cc0 + 8),local_c);
  FUN_00403a80((int *)(DAT_00473cc0 + 0xc),param_4);
  FUN_00471e30();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0047144c;
  pcStack_18 = (code *)0x47143c;
  FUN_00403a50((int *)&local_c,2);
  pcStack_18 = (code *)0x471444;
  FUN_00403a2c((int *)&param_4);
  return;
}


