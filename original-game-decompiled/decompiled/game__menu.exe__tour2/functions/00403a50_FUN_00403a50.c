
/* ==== FUN_00403a50 @ 00403a50 ==== 
 * signature: undefined __register FUN_00403a50(int * param_1, int param_2)
 * body: 00403a50-00403a7d
 */

void FUN_00403a50(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      *param_1 = 0;
      iVar2 = *(int *)(iVar1 + -8) + -1;
      if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
        FUN_004026c4(iVar1 + -8);
      }
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}


