
/* ==== FUN_0041bf58 @ 0041bf58 ==== 
 * signature: uint __register FUN_0041bf58(int * param_1)
 * body: 0041bf58-0041bf9c
 */

uint FUN_0041bf58(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1[9] == 0x20000000) {
    uVar1 = FUN_0041bf28((int)param_1);
    if ((char)uVar1 == '\0') {
      iVar3 = (**(code **)(*param_1 + 0x20))();
      piVar4 = (int *)FUN_0041be74(param_1);
      uVar2 = FUN_004179e4(piVar4,0,iVar3 + -1);
    }
    else {
      uVar2 = 0xffffff;
    }
  }
  else {
    uVar2 = FUN_0041636c(param_1[9]);
  }
  return uVar2 | 0x2000000;
}


