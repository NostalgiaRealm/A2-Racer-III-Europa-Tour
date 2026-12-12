
/* ==== FUN_00415ea0 @ 00415ea0 ==== 
 * signature: undefined __register FUN_00415ea0(int param_1, int * param_2, undefined4 * param_3)
 * body: 00415ea0-00415efb
 */

void FUN_00415ea0(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x415eb6;
  FUN_00415c7c(param_1);
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = (undefined4 *)param_2[3];
  if (param_3 != puVar1) {
    param_3[1] = param_3[1] + 1;
    param_2[3] = (int)param_3;
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_0040305c(param_2,extraout_EDX,extraout_ECX);
    FUN_00415d78(param_1,puVar1);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00415f03;
  pcStack_1c = (code *)0x415efb;
  FUN_00415c88(param_1);
  return;
}


