
/* ==== FUN_00430c30 @ 00430c30 ==== 
 * signature: undefined __register FUN_00430c30(int param_1)
 * body: 00430c30-00430c55
 */

void FUN_00430c30(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar1 = FUN_0042bb80(*(int *)(param_1 + 0x14));
    if (0 < iVar1) {
      FUN_0042f524(param_1,0,extraout_ECX);
    }
  }
  return;
}


