
/* ==== FUN_0043251c @ 0043251c ==== 
 * signature: undefined __register FUN_0043251c(int * param_1, uint * param_2)
 * body: 0043251c-00432581
 */

void FUN_0043251c(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 in_ZF;
  
  FUN_00403db8(param_2,(uint *)param_1[0x13]);
  if (!(bool)in_ZF) {
    iVar4 = *(int *)(param_1[0xf] + 8);
    if (-1 < iVar4 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040f118((int *)param_1[0xf],iVar3);
        uVar2 = FUN_00402fe8(piVar1,(int)FUN_00431de0);
        if ((char)uVar2 != '\0') {
          piVar1 = (int *)FUN_0040f118((int *)param_1[0xf],iVar3);
          (**(code **)(*piVar1 + 0x3c))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_00403a80(param_1 + 0x13,param_2);
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}


