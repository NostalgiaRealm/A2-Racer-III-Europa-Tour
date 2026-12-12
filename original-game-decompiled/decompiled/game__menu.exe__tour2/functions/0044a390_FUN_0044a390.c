
/* ==== FUN_0044a390 @ 0044a390 ==== 
 * signature: undefined __register FUN_0044a390(int param_1, undefined4 param_2)
 * body: 0044a390-0044a3c1
 */

void FUN_0044a390(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 8) + -1;
  if (-1 < iVar2) {
    do {
      uVar3 = 0;
      iVar1 = FUN_0040f118(*(int **)(param_1 + 0x48),iVar2);
      FUN_00428514(iVar1,param_2,0,uVar3);
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


