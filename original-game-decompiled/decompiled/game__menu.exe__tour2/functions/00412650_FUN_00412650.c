
/* ==== FUN_00412650 @ 00412650 ==== 
 * signature: undefined __register FUN_00412650(int param_1, undefined4 param_2, uint param_3)
 * body: 00412650-0041268e
 */

void FUN_00412650(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_14 [4];
  
  uVar1 = FUN_00413754(param_1,param_2,param_3);
  if ((char)uVar1 == '\x05') {
    FUN_00411f70(param_1,local_14,10);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0041285c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


