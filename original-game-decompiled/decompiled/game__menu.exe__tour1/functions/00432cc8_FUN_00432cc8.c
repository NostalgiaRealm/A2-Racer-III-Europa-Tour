
/* ==== FUN_00432cc8 @ 00432cc8 ==== 
 * signature: undefined __register FUN_00432cc8(int * param_1, HIMAGELIST param_2)
 * body: 00432cc8-00432cf2
 */

void FUN_00432cc8(int *param_1,HIMAGELIST param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00432d58(param_1);
  if (param_2 != (HIMAGELIST)0x0) {
    FUN_00432c90((int)param_1,param_2);
    param_1[0xc] = (int)param_2;
    FUN_0040305c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


