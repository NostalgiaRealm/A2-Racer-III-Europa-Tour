
/* ==== FUN_00430c40 @ 00430c40 ==== 
 * signature: undefined __register FUN_00430c40(int param_1)
 * body: 00430c40-00430c65
 */

void FUN_00430c40(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar1 = FUN_0042bb90(*(int *)(param_1 + 0x14));
    if (0 < iVar1) {
      FUN_0042f534(param_1,0,extraout_ECX);
    }
  }
  return;
}


