
/* ==== FUN_00430de8 @ 00430de8 ==== 
 * signature: undefined FUN_00430de8(void)
 * body: 00430de8-00430e2b
 */

int FUN_00430de8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  int iStack_c;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    iStack_c = FUN_0042ee44(param_2);
    iStack_c = iStack_c + *(int *)(param_2 + 0x20);
    param_3 = extraout_ECX;
  }
  else {
    iStack_c = *(int *)(*(int *)(param_2 + 0xc) + 0x20);
  }
  FUN_00430d6c(*(int *)(*(int *)(param_1 + 0x60) + 8),param_2,param_3,(int)&stack0xfffffffc);
  return iStack_c;
}


