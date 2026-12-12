
/* ==== FUN_0042777c @ 0042777c ==== 
 * signature: undefined __register FUN_0042777c(int * param_1, int param_2)
 * body: 0042777c-004277f9
 */

void FUN_0042777c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_1[9] != 0) {
    iVar2 = FUN_0040f1b0(*(int *)(param_1[9] + 0x128),(int)param_1);
    if (-1 < iVar2) {
      iVar1 = (*(int **)(param_1[9] + 0x128))[2];
      if (param_2 < 0) {
        param_2 = 0;
      }
      if (iVar1 <= param_2) {
        param_2 = iVar1 + -1;
      }
      if (iVar2 != param_2) {
        FUN_0040f03c(*(int **)(param_1[9] + 0x128),iVar2);
        FUN_0040f1d0(*(int **)(param_1[9] + 0x128),param_2,param_1);
        FUN_00427954((int)param_1,*(char *)((int)param_1 + 0x47),'\x01');
        piVar3 = (int *)FUN_0043b2ac(param_1);
        if ((*(byte *)(piVar3 + 0x11) & 4) != 0) {
          FUN_0040304c(piVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
        }
      }
    }
  }
  return;
}


