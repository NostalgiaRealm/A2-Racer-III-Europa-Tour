
/* ==== FUN_00415e90 @ 00415e90 ==== 
 * signature: undefined __register FUN_00415e90(int param_1, int * param_2, undefined4 * param_3)
 * body: 00415e90-00415eeb
 */

void FUN_00415e90(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x415ea6;
  FUN_00415c6c(param_1);
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = (undefined4 *)param_2[3];
  if (param_3 != puVar1) {
    param_3[1] = param_3[1] + 1;
    param_2[3] = (int)param_3;
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_0040304c(param_2,extraout_EDX,extraout_ECX);
    FUN_00415d68(param_1,puVar1);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00415ef3;
  pcStack_1c = (code *)0x415eeb;
  FUN_00415c78(param_1);
  return;
}


