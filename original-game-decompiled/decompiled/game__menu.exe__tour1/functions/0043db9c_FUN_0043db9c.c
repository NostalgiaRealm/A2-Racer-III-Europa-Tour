
/* ==== FUN_0043db9c @ 0043db9c ==== 
 * signature: undefined4 __register FUN_0043db9c(void)
 * body: 0043db9c-0043dbd9
 */

undefined4 FUN_0043db9c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  
  iVar1 = FUN_0043df34(*(int *)(in_stack_00000004 + -4));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0043df80(*(int *)(in_stack_00000004 + -4),iVar3);
      if (*(char *)(iVar2 + 0x20b) == '\x02') {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


