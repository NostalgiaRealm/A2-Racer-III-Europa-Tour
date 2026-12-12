
/* ==== FUN_0041bf68 @ 0041bf68 ==== 
 * signature: uint __register FUN_0041bf68(int * param_1)
 * body: 0041bf68-0041bfac
 */

uint FUN_0041bf68(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1[9] == 0x20000000) {
    uVar1 = FUN_0041bf38((int)param_1);
    if ((char)uVar1 == '\0') {
      iVar3 = (**(code **)(*param_1 + 0x20))();
      piVar4 = (int *)FUN_0041be84(param_1);
      uVar2 = FUN_004179f4(piVar4,0,iVar3 + -1);
    }
    else {
      uVar2 = 0xffffff;
    }
  }
  else {
    uVar2 = FUN_0041637c(param_1[9]);
  }
  return uVar2 | 0x2000000;
}


