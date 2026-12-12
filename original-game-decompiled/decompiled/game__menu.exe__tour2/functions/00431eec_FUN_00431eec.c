
/* ==== FUN_00431eec @ 00431eec ==== 
 * signature: undefined __register FUN_00431eec(int param_1, int param_2)
 * body: 00431eec-00431f32
 */

void FUN_00431eec(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_00431e7c(param_1);
  if (-1 < iVar3) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x44) + 0x24);
    iVar2 = piVar1[2];
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    if (iVar3 != param_2) {
      FUN_0040f03c(piVar1,iVar3);
      FUN_0040f1d0(*(int **)(*(int *)(param_1 + 0x44) + 0x24),param_2,param_1);
    }
  }
  return;
}


