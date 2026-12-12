
/* ==== FUN_00411f00 @ 00411f00 ==== 
 * signature: undefined __register FUN_00411f00(int param_1)
 * body: 00411f00-00411f3a
 */

void FUN_00411f00(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040f118(*(int **)(param_1 + 0x2c),iVar3);
        FUN_00402e70(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_00402e70(*(int **)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}


