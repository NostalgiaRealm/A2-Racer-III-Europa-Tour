
/* ==== FUN_00446c68 @ 00446c68 ==== 
 * signature: undefined __register FUN_00446c68(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00446c68-00446cc0
 */

void FUN_00446c68(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x446c80;
  piVar1 = (int *)FUN_00402e50((int *)&PTR_TPersistent_vmt_000_0040de50,'\x01',param_3);
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x38))(param_1,param_2,piVar1);
  (**(code **)(*piVar1 + 0x14))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00446cc8;
  pcStack_1c = (code *)0x446cc0;
  FUN_00402e80(piVar1);
  return;
}


