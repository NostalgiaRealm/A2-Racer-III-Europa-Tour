
/* ==== FUN_00457f94 @ 00457f94 ==== 
 * signature: undefined __register FUN_00457f94(int * param_1)
 * body: 00457f94-00457fc3
 */

void FUN_00457f94(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00457d9c(param_1);
  TControl_set_Left((int *)param_1[0x82],iVar1);
  TControl_set_Top((int *)param_1[0x82],param_1[0x83]);
  return;
}


