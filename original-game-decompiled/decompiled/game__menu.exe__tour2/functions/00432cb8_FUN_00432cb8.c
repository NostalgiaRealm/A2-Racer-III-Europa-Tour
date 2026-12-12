
/* ==== FUN_00432cb8 @ 00432cb8 ==== 
 * signature: undefined __register FUN_00432cb8(int * param_1, HIMAGELIST param_2)
 * body: 00432cb8-00432ce2
 */

void FUN_00432cb8(int *param_1,HIMAGELIST param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00432d48(param_1);
  if (param_2 != (HIMAGELIST)0x0) {
    FUN_00432c80((int)param_1,param_2);
    param_1[0xc] = (int)param_2;
    FUN_0040304c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


