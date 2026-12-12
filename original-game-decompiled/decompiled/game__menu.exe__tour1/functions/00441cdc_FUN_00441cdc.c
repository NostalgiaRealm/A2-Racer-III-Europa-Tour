
/* ==== FUN_00441cdc @ 00441cdc ==== 
 * signature: undefined __register FUN_00441cdc(int param_1, int * param_2)
 * body: 00441cdc-00441d13
 */

void FUN_00441cdc(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_0040f010(*(undefined4 **)(param_1 + 0x44),param_2);
  uVar1 = FUN_00402ff8(param_2,(int)&PTR_TWinControl_vmt_000_004398c4);
  if ((char)uVar1 != '\0') {
    FUN_0040f010(*(undefined4 **)(param_1 + 0x40),param_2);
    FUN_004444f0(DAT_004767ac);
  }
  return;
}


