
/* ==== FUN_0046d4f8 @ 0046d4f8 ==== 
 * signature: undefined FUN_0046d4f8(void)
 * body: 0046d4f8-0046d51f
 */

/* WARNING: Instruction at (ram,0x0046d56d) overlaps instruction at (ram,0x0046d56c)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0046d503) */
/* WARNING: Removing unreachable block (ram,0x0046d507) */
/* WARNING: Removing unreachable block (ram,0x0046d509) */
/* WARNING: Removing unreachable block (ram,0x0046d526) */
/* WARNING: Removing unreachable block (ram,0x0046d52e) */
/* WARNING: Removing unreachable block (ram,0x0046d548) */
/* WARNING: Removing unreachable block (ram,0x0046d557) */
/* WARNING: Removing unreachable block (ram,0x0046d56c) */

uint FUN_0046d4f8(void)

{
  ushort in_stack_00000003;
  
  if (&stack0x00000000 == (undefined1 *)0xb) {
    return (uint)in_stack_00000003;
  }
  return *(uint *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0xd8) + 0x24);
}


