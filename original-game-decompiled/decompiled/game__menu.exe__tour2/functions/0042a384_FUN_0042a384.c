
/* ==== FUN_0042a384 @ 0042a384 ==== 
 * signature: undefined __register FUN_0042a384(int param_1, int param_2)
 * body: 0042a384-0042a3bf
 */

void FUN_0042a384(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x128);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = piVar1[2];
  }
  if (param_2 < iVar2) {
    FUN_0040f118(piVar1,param_2);
  }
  else {
    FUN_0040f118(*(int **)(param_1 + 0x184),param_2 - iVar2);
  }
  return;
}


