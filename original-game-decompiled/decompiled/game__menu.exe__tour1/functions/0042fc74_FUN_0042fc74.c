
/* ==== FUN_0042fc74 @ 0042fc74 ==== 
 * signature: int __register FUN_0042fc74(int param_1, int * param_2, undefined4 * param_3)
 * body: 0042fc74-0042fcff
 */

int FUN_0042fc74(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  int local_14;
  
  puVar3 = &stack0xfffffffc;
  local_14 = 0;
  *param_3 = 0;
  piVar1 = FUN_0042fbe0(param_2,0,param_3,(int)&stack0xfffffffc);
  if ((piVar1 == (int *)0x0) || (*(int *)(param_1 + 0x14) != piVar1[0x23])) {
    if (*(int *)(*(int *)(param_1 + 0x60) + 8) != 0) {
      iVar2 = FUN_0042ede8(*(int *)(param_1 + 0x60));
      if ((0 < iVar2) && (piVar1 == (int *)0x0)) {
        FUN_0042f9d8(*(int *)(*(int *)(param_1 + 0x60) + 8),extraout_EDX,extraout_ECX,
                     (int)&stack0xfffffffc);
      }
    }
  }
  else {
    local_14 = FUN_0042f4cc(param_1,(int)piVar1,(int)puVar3);
    if (local_14 != 0) {
      *param_3 = 1;
    }
  }
  return local_14;
}


