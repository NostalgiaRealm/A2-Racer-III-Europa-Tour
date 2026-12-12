
/* ==== FUN_004418b4 @ 004418b4 ==== 
 * signature: undefined __register FUN_004418b4(void)
 * body: 004418b4-00441938
 */

void FUN_004418b4(void)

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
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403c68((int *)&local_8,(char *)(in_stack_00000004 + 0x1c),0x20);
  iVar1 = (**(code **)(*in_stack_00000010 + 0x14))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*in_stack_00000010 + 0x14))();
    (**(code **)(*in_stack_00000010 + 0xc))(in_stack_00000010,iVar1 + -1,&local_c);
    iVar1 = FUN_00407a00(local_c,local_8);
    if (iVar1 == 0) goto LAB_00441919;
  }
  (**(code **)(*in_stack_00000010 + 0x34))(in_stack_00000010,local_8);
LAB_00441919:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00441940;
  pcStack_1c = (code *)0x441938;
  FUN_00403a60((int *)&local_c,2);
  return;
}


