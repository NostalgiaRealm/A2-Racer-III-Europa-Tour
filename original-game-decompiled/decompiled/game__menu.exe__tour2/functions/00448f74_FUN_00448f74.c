
/* ==== FUN_00448f74 @ 00448f74 ==== 
 * signature: undefined __register FUN_00448f74(int param_1, undefined * param_2, int * param_3)
 * body: 00448f74-00448fe9
 */

void FUN_00448f74(int param_1,undefined *param_2,int *param_3)

{
  uint uVar1;
  LPBYTE pBVar2;
  char *pcVar3;
  int **ppiVar4;
  int *local_14;
  
  ppiVar4 = &local_14;
  local_14 = param_3;
  uVar1 = FUN_00448f20(param_1,param_2);
  if ((int)uVar1 < 1) {
    FUN_00403a2c(param_3);
  }
  else {
    FUN_00403b10(param_3,(undefined4 *)0x0,uVar1);
    pBVar2 = FUN_00403e6c((undefined *)*param_3);
    FUN_00449090(param_1,param_2,pBVar2,(undefined1 *)ppiVar4);
    if (((char)ppiVar4 == '\x01') || ((char)ppiVar4 == '\x02')) {
      pcVar3 = FUN_00403e6c((undefined *)*param_3);
      uVar1 = FUN_00408114(pcVar3);
      FUN_00403f7c(param_3,uVar1);
    }
    else {
      FUN_00448bd8(param_2);
    }
  }
  return;
}


