
/* ==== FUN_0042a1a0 @ 0042a1a0 ==== 
 * signature: undefined __register FUN_0042a1a0(int param_1, int * param_2)
 * body: 0042a1a0-0042a1e9
 */

void FUN_0042a1a0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00402fe8(param_2,(int)&PTR_TWinControl_vmt_000_00423ddc);
    if ((char)uVar1 == '\0') {
      FUN_0042608c((int *)(param_1 + 0x128),param_2,extraout_ECX);
    }
    else {
      FUN_0042608c((int *)(param_1 + 0x184),param_2,extraout_ECX);
      FUN_0042608c((int *)(param_1 + 0x170),param_2,extraout_ECX_00);
    }
    param_2[9] = param_1;
  }
  return;
}


