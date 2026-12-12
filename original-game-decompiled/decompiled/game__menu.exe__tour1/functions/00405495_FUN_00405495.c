
/* ==== FUN_00405495 @ 00405495 ==== 
 * signature: undefined __register FUN_00405495(int param_1)
 * body: 00405495-004054b9
 */

void FUN_00405495(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0xd7b2) {
    iVar1 = (**(code **)(param_1 + 0x20))();
    if (iVar1 != 0) {
LAB_004054b5:
      FUN_0040279c(iVar1);
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != 0xd7b1) {
    iVar1 = 0x67;
    goto LAB_004054b5;
  }
  return;
}


