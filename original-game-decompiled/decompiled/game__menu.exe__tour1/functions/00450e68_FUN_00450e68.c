
/* ==== FUN_00450e68 @ 00450e68 ==== 
 * signature: undefined __register FUN_00450e68(int * param_1)
 * body: 00450e68-00450e97
 */

void FUN_00450e68(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00450c30(param_1);
  TControl_set_Top((int *)param_1[0x82],uVar1);
  TControl_set_Left((int *)param_1[0x82],param_1[0x84]);
  return;
}


