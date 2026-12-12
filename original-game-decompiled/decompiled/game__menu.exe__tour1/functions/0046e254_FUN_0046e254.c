
/* ==== FUN_0046e254 @ 0046e254 ==== 
 * signature: undefined FUN_0046e254(void)
 * body: 0046e254-0046e27b
 */

/* WARNING: Instruction at (ram,0x0046e2c9) overlaps instruction at (ram,0x0046e2c8)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0046e25f) */
/* WARNING: Removing unreachable block (ram,0x0046e263) */
/* WARNING: Removing unreachable block (ram,0x0046e265) */
/* WARNING: Removing unreachable block (ram,0x0046e282) */
/* WARNING: Removing unreachable block (ram,0x0046e28a) */
/* WARNING: Removing unreachable block (ram,0x0046e2a4) */
/* WARNING: Removing unreachable block (ram,0x0046e2b3) */
/* WARNING: Removing unreachable block (ram,0x0046e2c8) */

uint FUN_0046e254(void)

{
  ushort in_stack_00000003;
  
  if (&stack0x00000000 == (undefined1 *)0xb) {
    return (uint)in_stack_00000003;
  }
  return *(uint *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0xd8) + 0x24);
}


