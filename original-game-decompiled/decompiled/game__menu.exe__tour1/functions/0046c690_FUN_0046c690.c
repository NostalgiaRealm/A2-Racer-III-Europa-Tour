
/* ==== FUN_0046c690 @ 0046c690 ==== 
 * signature: undefined FUN_0046c690(void)
 * body: 0046c690-0046c6b9
 */

void FUN_0046c690(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_ECX;
  
  uVar1 = FUN_00448198(*(int *)(param_1 + 0x18));
  iVar2 = uVar1 - 1;
  if (SBORROW4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
    iVar2 = extraout_ECX;
  }
  FUN_0046c6bc(param_1,param_2,iVar2);
  return;
}


