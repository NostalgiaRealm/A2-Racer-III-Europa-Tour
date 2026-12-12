
/* ==== FUN_004054ac @ 004054ac ==== 
 * signature: undefined __register FUN_004054ac(undefined * param_1)
 * body: 004054ac-004054e5
 */

void FUN_004054ac(undefined *param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b1) {
    if (2 < *(int *)(param_1 + 4) - 0xd7b1U) {
      if (param_1 == &DAT_0047504c) {
        return;
      }
      iVar1 = 0x67;
      goto LAB_004054d1;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
    if (iVar1 != 0) goto LAB_004054d1;
  }
  iVar1 = (**(code **)(param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    return;
  }
LAB_004054d1:
  FUN_0040279c(iVar1);
  return;
}


