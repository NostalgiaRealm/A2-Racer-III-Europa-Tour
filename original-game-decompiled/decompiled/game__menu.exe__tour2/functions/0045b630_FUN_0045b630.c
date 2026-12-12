
/* ==== FUN_0045b630 @ 0045b630 ==== 
 * signature: undefined __register FUN_0045b630(int param_1)
 * body: 0045b630-0045b66e
 */

void FUN_0045b630(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x14))();
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x18))(*(int **)(param_1 + 0x32c),iVar3);
      FUN_004026c4(iVar2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  (**(code **)(**(int **)(param_1 + 0x32c) + 0x40))();
  return;
}


