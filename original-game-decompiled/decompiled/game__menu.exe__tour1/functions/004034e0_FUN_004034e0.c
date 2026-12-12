
/* ==== FUN_004034e0 @ 004034e0 ==== 
 * signature: undefined4 __register FUN_004034e0(void)
 * body: 004034e0-00403515
 */

undefined4 FUN_004034e0(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x403510;
    FUN_00403274(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


