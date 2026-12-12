
/* ==== FUN_004126d0 @ 004126d0 ==== 
 * signature: undefined __register FUN_004126d0(int param_1, undefined4 param_2, uint param_3)
 * body: 004126d0-00412714
 */

void FUN_004126d0(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_10 [3];
  
  uVar1 = FUN_00413754(param_1,param_2,param_3);
  if ((char)uVar1 == '\x10') {
    FUN_00411f70(param_1,local_10,8);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0041285c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


