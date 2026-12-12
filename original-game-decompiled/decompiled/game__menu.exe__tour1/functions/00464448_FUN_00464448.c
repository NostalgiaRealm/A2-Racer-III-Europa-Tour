
/* ==== FUN_00464448 @ 00464448 ==== 
 * signature: undefined __register FUN_00464448(int param_1, undefined4 param_2)
 * body: 00464448-004644c7
 */

void FUN_00464448(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar1;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_10;
  uint *local_c;
  uint *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  uStack_10 = 0;
  pcStack_1c = thunk_FUN_004034e0;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  *(undefined4 *)(param_1 + 0x34c) = param_2;
  puVar1 = (undefined1 *)((int)&uStack_10 + 3);
  FUN_0044ec7c(*(undefined4 *)PTR_DAT_00474d78,param_2,(int *)&local_8,puVar1,(int *)&local_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x344),local_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x300),local_c);
  TLabel_set_Alignment(*(int **)(param_1 + 0x300),uStack_10._3_1_);
  *in_FS_OFFSET = puVar1;
  pcStack_20 = FUN_004644cf;
  FUN_00403a60((int *)&local_c,2);
  return;
}


