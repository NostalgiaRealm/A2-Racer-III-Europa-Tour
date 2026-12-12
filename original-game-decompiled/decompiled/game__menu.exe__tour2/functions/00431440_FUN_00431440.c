
/* ==== FUN_00431440 @ 00431440 ==== 
 * signature: undefined __register FUN_00431440(int param_1)
 * body: 00431440-00431458
 */

void FUN_00431440(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)PTR_DAT_00473e24)();
  *(bool *)(param_1 + 0xc) = iVar1 != 0;
  return;
}


