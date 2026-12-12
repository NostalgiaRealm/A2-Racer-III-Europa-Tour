
/* ==== FUN_0041272c @ 0041272c ==== 
 * signature: undefined __register FUN_0041272c(int param_1, undefined4 param_2, uint param_3)
 * body: 0041272c-0041276a
 */

void FUN_0041272c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_10 [3];
  
  uVar1 = FUN_00413764(param_1,param_2,param_3);
  if ((char)uVar1 == '\x11') {
    FUN_00411f80(param_1,local_10,8);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0041286c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


