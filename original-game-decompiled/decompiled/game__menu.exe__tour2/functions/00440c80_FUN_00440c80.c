
/* ==== FUN_00440c80 @ 00440c80 ==== 
 * signature: undefined4 __register FUN_00440c80(void)
 * body: 00440c80-00440cd2
 */

undefined4 FUN_00440c80(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_stack_00000004;
  
  iVar3 = *(int *)(*(int *)(in_stack_00000004 + -4) + 700);
  if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    do {
      iVar1 = FUN_0040f118(*(int **)(*(int *)(in_stack_00000004 + -4) + 700),iVar4);
      uVar2 = FUN_004322c0(iVar1,*(int *)(in_stack_00000004 + -8));
      if ((char)uVar2 != '\0') {
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


