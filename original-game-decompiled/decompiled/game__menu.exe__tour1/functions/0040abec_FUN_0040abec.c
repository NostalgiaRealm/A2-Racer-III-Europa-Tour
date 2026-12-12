
/* ==== FUN_0040abec @ 0040abec ==== 
 * signature: undefined __register FUN_0040abec(int param_1, char param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040abec-0040ac45
 */

void FUN_0040abec(int param_1,char param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  byte *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStack_28 = (code *)0x40ac00;
    param_1 = FUN_0040316c(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_004034e0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_0040886c(param_3,param_5,param_4,(int *)&local_8);
  FUN_00403a90((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040ac4d;
  pcStack_2c = (code *)0x40ac45;
  FUN_00403a3c((int *)&local_8);
  return;
}


