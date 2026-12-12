
/* ==== FUN_00448ffc @ 00448ffc ==== 
 * signature: undefined __register FUN_00448ffc(int param_1, undefined * param_2, int * param_3)
 * body: 00448ffc-00449071
 */

void FUN_00448ffc(int param_1,undefined *param_2,int *param_3)

{
  uint uVar1;
  LPBYTE pBVar2;
  char *pcVar3;
  int **ppiVar4;
  int *local_14;
  
  ppiVar4 = &local_14;
  local_14 = param_3;
  uVar1 = FUN_00448fa8(param_1,param_2);
  if ((int)uVar1 < 1) {
    FUN_00403a3c(param_3);
  }
  else {
    FUN_00403b20(param_3,(undefined4 *)0x0,uVar1);
    pBVar2 = FUN_00403e7c((undefined *)*param_3);
    FUN_00449118(param_1,param_2,pBVar2,(undefined1 *)ppiVar4);
    if (((char)ppiVar4 == '\x01') || ((char)ppiVar4 == '\x02')) {
      pcVar3 = FUN_00403e7c((undefined *)*param_3);
      uVar1 = FUN_00408124(pcVar3);
      FUN_00403f8c(param_3,uVar1);
    }
    else {
      FUN_00448c60(param_2);
    }
  }
  return;
}


