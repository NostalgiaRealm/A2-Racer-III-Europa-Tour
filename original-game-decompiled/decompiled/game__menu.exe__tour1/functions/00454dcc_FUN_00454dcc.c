
/* ==== FUN_00454dcc @ 00454dcc ==== 
 * signature: undefined FUN_00454dcc(void)
 * body: 00454dcc-00454df0
 */

void FUN_00454dcc(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00454da4(param_1);
  TControl_set_Width(param_1,(param_1[0xa7] + -1) * iVar1 + 1);
  (**(code **)(*param_1 + 0x78))();
  return;
}


