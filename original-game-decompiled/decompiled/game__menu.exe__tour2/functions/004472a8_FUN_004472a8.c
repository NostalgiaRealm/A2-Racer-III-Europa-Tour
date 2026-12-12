
/* ==== FUN_004472a8 @ 004472a8 ==== 
 * signature: undefined __register FUN_004472a8(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004472a8-00447305
 */

void FUN_004472a8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x4472c3;
  piVar1 = (int *)FUN_00402e40((int *)&PTR_TPersistent_vmt_000_0040de40,'\x01',param_3);
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x38))(param_1,param_2,piVar1);
  (**(code **)(*piVar1 + 0x50))(piVar1,param_3);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0044730d;
  pcStack_20 = (code *)0x447305;
  FUN_00402e70(piVar1);
  return;
}


