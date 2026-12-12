
/* ==== FUN_00441ccc @ 00441ccc ==== 
 * signature: undefined __register FUN_00441ccc(int param_1, int * param_2)
 * body: 00441ccc-00441d03
 */

void FUN_00441ccc(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_0040f000(*(undefined4 **)(param_1 + 0x44),param_2);
  uVar1 = FUN_00402fe8(param_2,(int)&PTR_TWinControl_vmt_000_004398b4);
  if ((char)uVar1 != '\0') {
    FUN_0040f000(*(undefined4 **)(param_1 + 0x40),param_2);
    FUN_004444e0(DAT_004757ac);
  }
  return;
}


