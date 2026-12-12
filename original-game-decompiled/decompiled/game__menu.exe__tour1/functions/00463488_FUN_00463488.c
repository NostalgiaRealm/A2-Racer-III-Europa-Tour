
/* ==== FUN_00463488 @ 00463488 ==== 
 * signature: undefined FUN_00463488(void)
 * body: 00463488-00463497
 */

int FUN_00463488(uint param_1,int param_2)

{
  int iVar1;
  int extraout_EDX;
  
  iVar1 = *(int *)(param_2 + 4) - *(int *)(param_1 + 4);
  if (SBORROW4(*(int *)(param_2 + 4),*(int *)(param_1 + 4))) {
    thunk_FUN_00402738(param_1);
    iVar1 = extraout_EDX;
  }
  return iVar1;
}


