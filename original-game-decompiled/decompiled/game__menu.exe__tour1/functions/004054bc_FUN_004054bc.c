
/* ==== FUN_004054bc @ 004054bc ==== 
 * signature: undefined __register FUN_004054bc(undefined * param_1)
 * body: 004054bc-004054f5
 */

void FUN_004054bc(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0047604c) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_004054e1;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_004054e1;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_004054e1:
  FUN_0040279c(iVar1);
  return;
}


