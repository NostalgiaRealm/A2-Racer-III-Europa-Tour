
/* ==== FUN_00403cf4 @ 00403cf4 ==== 
 * signature: undefined __register FUN_00403cf4(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00403cf4-00403d15;00403d59-00403d66
 */

void FUN_00403cf4(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_00403a80(param_1,param_3);
    return;
  }
  if (param_3 == (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      iVar2 = param_2[-2] + 1;
      if (iVar2 == 0 || (int)param_2[-2] < -1) {
        puVar1 = FUN_00403aec(param_2[-1]);
        FUN_00402808(param_2,puVar1,param_2[-1]);
        param_2 = puVar1;
      }
      else {
        param_2[-2] = iVar2;
      }
    }
    LOCK();
    iVar2 = *param_1;
    *param_1 = (int)param_2;
    UNLOCK();
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + -8) + -1;
      if ((0 < *(int *)(iVar2 + -8)) && (*(int *)(iVar2 + -8) = iVar3, iVar3 == 0)) {
        FUN_004026c4(iVar2 + -8);
      }
    }
    return;
  }
  if (param_2 == (undefined4 *)*param_1) {
    FUN_00403cb0(param_1,param_3);
    return;
  }
  if (param_3 != (undefined4 *)*param_1) {
    FUN_00403a80(param_1,param_2);
    FUN_00403cb0(param_1,param_3);
    return;
  }
  puVar1 = FUN_00403aec(param_2[-1] + param_3[-1]);
  FUN_00402808(param_2,puVar1,param_2[-1]);
  FUN_00402808(param_3,(undefined4 *)((int)puVar1 + param_2[-1]),param_3[-1]);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[-2] = puVar1[-2] + -1;
  }
  FUN_00403a80(param_1,puVar1);
  return;
}


