
/* ==== FUN_00415e28 @ 00415e28 ==== 
 * signature: undefined __register FUN_00415e28(int param_1, int * param_2, byte * param_3)
 * body: 00415e28-00415e90
 */

void FUN_00415e28(int param_1,int *param_2,byte *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x415e41;
  FUN_00415c7c(param_1);
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = (undefined4 *)param_2[3];
  pcStack_1c = (code *)&stack0xfffffffc;
  puVar2 = (undefined4 *)FUN_00415c94(param_1,param_3);
  param_2[3] = (int)puVar2;
  if (puVar1 != puVar2) {
    FUN_0040305c(param_2,extraout_EDX,extraout_ECX);
  }
  FUN_00415d78(param_1,puVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00415e98;
  pcStack_20 = (code *)0x415e90;
  FUN_00415c88(param_1);
  return;
}


