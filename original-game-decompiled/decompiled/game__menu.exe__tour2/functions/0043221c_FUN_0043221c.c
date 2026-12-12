
/* ==== FUN_0043221c @ 0043221c ==== 
 * signature: undefined __register FUN_0043221c(int param_1, int param_2)
 * body: 0043221c-0043223a
 */

void FUN_0043221c(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  FUN_0040f000(*(undefined4 **)(param_1 + 0x24),param_2);
  *(int *)(param_2 + 0x44) = param_1;
  FUN_00413df4(param_2,param_1,extraout_ECX);
  return;
}


