
/* ==== FUN_004054f8 @ 004054f8 ==== 
 * signature: undefined __register FUN_004054f8(undefined * param_1, undefined4 param_2)
 * body: 004054f8-00405532
 */

void FUN_004054f8(undefined *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0xd7b0) {
    if (3 < *(int *)(param_1 + 4) - 0xd7b0U) {
      FUN_0040279c(0x66);
      return;
    }
    FUN_004054bc(param_1);
  }
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = (**(code **)(param_1 + 0x18))(param_1);
  if (iVar1 != 0) {
    FUN_0040279c(iVar1);
  }
  return;
}


