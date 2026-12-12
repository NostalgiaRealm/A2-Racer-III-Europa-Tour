
/* ==== FUN_00441544 @ 00441544 ==== 
 * signature: bool __register FUN_00441544(void)
 * body: 00441544-00441568
 */

bool FUN_00441544(void)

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


