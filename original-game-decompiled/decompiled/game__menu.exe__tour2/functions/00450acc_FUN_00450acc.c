
/* ==== FUN_00450acc @ 00450acc ==== 
 * signature: undefined __register FUN_00450acc(int * param_1)
 * body: 00450acc-00450afb
 */

void FUN_00450acc(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004508d4(param_1);
  TControl_set_Top((int *)param_1[0x82],iVar1);
  TControl_set_Left((int *)param_1[0x82],param_1[0x84]);
  return;
}


