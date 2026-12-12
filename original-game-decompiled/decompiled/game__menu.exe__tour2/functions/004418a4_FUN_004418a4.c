
/* ==== FUN_004418a4 @ 004418a4 ==== 
 * signature: undefined __register FUN_004418a4(void)
 * body: 004418a4-00441928
 */

void FUN_004418a4(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  int *in_stack_00000010;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_c;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403c58((int *)&local_8,(char *)(in_stack_00000004 + 0x1c),0x20);
  iVar1 = (**(code **)(*in_stack_00000010 + 0x14))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*in_stack_00000010 + 0x14))();
    (**(code **)(*in_stack_00000010 + 0xc))(in_stack_00000010,iVar1 + -1,&local_c);
    iVar1 = FUN_004079f0(local_c,local_8);
    if (iVar1 == 0) goto LAB_00441909;
  }
  (**(code **)(*in_stack_00000010 + 0x34))(in_stack_00000010,local_8);
LAB_00441909:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00441930;
  pcStack_1c = (code *)0x441928;
  FUN_00403a50((int *)&local_c,2);
  return;
}


