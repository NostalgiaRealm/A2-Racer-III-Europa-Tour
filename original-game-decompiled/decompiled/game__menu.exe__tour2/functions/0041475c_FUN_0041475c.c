
/* ==== FUN_0041475c @ 0041475c ==== 
 * signature: undefined __register FUN_0041475c(int param_1, int param_2)
 * body: 0041475c-00414799
 */

void FUN_0041475c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
  if (-1 < iVar3 + -1) {
    iVar2 = 0;
    do {
      iVar1 = FUN_0040f118(*(int **)(param_1 + 0x3c),iVar2);
      if (param_2 == iVar1) {
        *(undefined4 *)(param_2 + 0xc) = 0;
        FUN_0040f03c(*(int **)(param_1 + 0x3c),iVar2);
        return;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


