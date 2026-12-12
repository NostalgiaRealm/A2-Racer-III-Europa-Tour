
/* ==== FUN_00441534 @ 00441534 ==== 
 * signature: bool __register FUN_00441534(void)
 * body: 00441534-00441558
 */

bool FUN_00441534(void)

{
  bool bVar1;
  int in_stack_00000004;
  
  bVar1 = true;
  if (*(int *)(in_stack_00000004 + -4) != 0) {
    bVar1 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x24) !=
            *(int *)(*(int *)(in_stack_00000004 + -4) + 0x24);
  }
  return bVar1;
}


