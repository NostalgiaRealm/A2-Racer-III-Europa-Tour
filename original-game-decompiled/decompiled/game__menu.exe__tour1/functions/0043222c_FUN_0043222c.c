
/* ==== FUN_0043222c @ 0043222c ==== 
 * signature: undefined __register FUN_0043222c(int param_1, int param_2)
 * body: 0043222c-0043224a
 */

void FUN_0043222c(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  FUN_0040f010(*(undefined4 **)(param_1 + 0x24),param_2);
  *(int *)(param_2 + 0x44) = param_1;
  FUN_00413e04(param_2,param_1,extraout_ECX);
  return;
}


