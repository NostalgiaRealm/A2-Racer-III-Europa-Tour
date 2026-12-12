
/* ==== FUN_004415c4 @ 004415c4 ==== 
 * signature: bool __register FUN_004415c4(void)
 * body: 004415c4-004415e8
 */

bool FUN_004415c4(void)

{
  bool bVar1;
  int in_stack_00000004;
  
  bVar1 = true;
  if (*(int *)(in_stack_00000004 + -4) != 0) {
    bVar1 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x28) !=
            *(int *)(*(int *)(in_stack_00000004 + -4) + 0x28);
  }
  return bVar1;
}


