
/* ==== FUN_0044fa98 @ 0044fa98 ==== 
 * signature: undefined __register FUN_0044fa98(int * param_1, int param_2, undefined4 * param_3)
 * body: 0044fa98-0044fb10
 */

void FUN_0044fa98(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 local_18 [4];
  int local_8;
  
  puVar2 = local_18;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  pcStack_28 = (code *)0x44faba;
  local_8 = param_2;
  FUN_00403e5c(param_2);
  pcStack_2c = thunk_FUN_004034d0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_00442090(*(int *)PTR_DAT_00474090,0);
  (**(code **)(*(int *)param_1[0x7b] + 0xbc))((int *)param_1[0x7b],local_18,local_8);
  *(undefined1 *)(param_1 + 0x7c) = 1;
  (**(code **)(*param_1 + 0xb4))();
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0044fb18;
  pcStack_2c = (code *)0x44fb10;
  FUN_00403a2c(&local_8);
  return;
}


