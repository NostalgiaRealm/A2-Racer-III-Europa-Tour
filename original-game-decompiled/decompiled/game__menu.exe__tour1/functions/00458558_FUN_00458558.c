
/* ==== FUN_00458558 @ 00458558 ==== 
 * signature: undefined __register FUN_00458558(int * param_1)
 * body: 00458558-00458587
 */

void FUN_00458558(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00458320(param_1);
  TControl_set_Left((int *)param_1[0x82],uVar1);
  TControl_set_Top((int *)param_1[0x82],param_1[0x83]);
  return;
}


