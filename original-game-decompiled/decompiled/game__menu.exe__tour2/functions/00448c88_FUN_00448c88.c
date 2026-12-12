
/* ==== FUN_00448c88 @ 00448c88 ==== 
 * signature: undefined4 __register FUN_00448c88(int param_1)
 * body: 00448c88-00448cad
 */

undefined4 FUN_00448c88(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    return 1;
  }
  if (param_1 == 2) {
    uVar1 = 2;
  }
  else if (param_1 == 4) {
    uVar1 = 3;
  }
  else if (param_1 == 3) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


