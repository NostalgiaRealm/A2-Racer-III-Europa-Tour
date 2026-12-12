
/* ==== FUN_00411c20 @ 00411c20 ==== 
 * signature: undefined __register FUN_00411c20(int param_1, undefined4 param_2, uint param_3)
 * body: 00411c20-00411c42
 */

void FUN_00411c20(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_00413764(param_1,param_2,param_3);
  if ((char)param_2 != (char)uVar1) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_004138c4(param_1,extraout_EDX,extraout_ECX);
    FUN_00411b3c();
  }
  return;
}


