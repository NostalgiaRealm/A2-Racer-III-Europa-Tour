
/* ==== FUN_00436820 @ 00436820 ==== 
 * signature: undefined __register FUN_00436820(int * param_1, int param_2)
 * body: 00436820-00436887
 */

void FUN_00436820(int *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_1[0x14] != 0)) {
    iVar1 = FUN_00436588((int)param_1);
    if (param_2 < iVar1) goto LAB_00436841;
  }
  FUN_00434abc();
LAB_00436841:
  iVar1 = FUN_0040f118((int *)param_1[0x14],param_2);
  FUN_0040f03c((int *)param_1[0x14],param_2);
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  if (param_1[10] != 0) {
    FUN_004357fc(param_1);
  }
  iVar1 = FUN_00436588((int)param_1);
  (**(code **)(*param_1 + 0x34))(param_1,iVar1 == 0);
  return;
}


