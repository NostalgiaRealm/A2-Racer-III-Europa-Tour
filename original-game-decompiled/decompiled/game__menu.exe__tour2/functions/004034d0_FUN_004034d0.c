
/* ==== FUN_004034d0 @ 004034d0 ==== 
 * signature: undefined4 __register FUN_004034d0(void)
 * body: 004034d0-00403505
 */

undefined4 FUN_004034d0(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x403500;
    FUN_00403264(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


