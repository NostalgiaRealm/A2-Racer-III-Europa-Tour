
/* ==== FUN_00454938 @ 00454938 ==== 
 * signature: undefined FUN_00454938(void)
 * body: 00454938-0045495c
 */

void FUN_00454938(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00454910(param_1);
  TControl_set_Width(param_1,(param_1[0xa7] + -1) * iVar1 + 1);
  (**(code **)(*param_1 + 0x78))();
  return;
}


