
/* ==== FUN_004639b0 @ 004639b0 ==== 
 * signature: undefined FUN_004639b0(void)
 * body: 004639b0-00463a2f
 */

void FUN_004639b0(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar1;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_10;
  uint *puStack_c;
  uint *puStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_c = (uint *)0x0;
  uStack_10 = 0;
  puStack_1c = &UNK_00463a30;
  puStack_20 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_20;
  *(undefined4 *)(param_1 + 0x34c) = param_2;
  puVar1 = (undefined1 *)((int)&uStack_10 + 3);
  FUN_0044ea78(*(undefined4 *)PTR_DAT_00473d78,param_2,(int *)&puStack_8,puVar1,(int *)&puStack_c);
  TLabel_set_Caption(*(int *)(param_1 + 0x344),puStack_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x300),puStack_c);
  TLabel_set_Alignment(*(int **)(param_1 + 0x300),uStack_10._3_1_);
  *in_FS_OFFSET = puVar1;
  puStack_20 = &UNK_00463a37;
  FUN_00403a50((int *)&puStack_c,2);
  return;
}


