
/* ==== FUN_004652f4 @ 004652f4 ==== 
 * signature: undefined __register FUN_004652f4(int param_1, undefined4 param_2)
 * body: 004652f4-00465347
 */

void FUN_004652f4(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  *(undefined4 *)(param_1 + 0x374) = param_2;
  FUN_0044ee04(*(undefined4 *)PTR_DAT_00474d78,param_2,(int *)&local_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x2f8),local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046534f;
  pcStack_18 = (code *)0x465347;
  FUN_00403a3c((int *)&local_8);
  return;
}


