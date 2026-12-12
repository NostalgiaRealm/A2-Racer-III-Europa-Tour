
/* ==== FUN_00412660 @ 00412660 ==== 
 * signature: undefined __register FUN_00412660(int param_1, undefined4 param_2, uint param_3)
 * body: 00412660-0041269e
 */

void FUN_00412660(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_14 [4];
  
  uVar1 = FUN_00413764(param_1,param_2,param_3);
  if ((char)uVar1 == '\x05') {
    FUN_00411f80(param_1,local_14,10);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0041286c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


