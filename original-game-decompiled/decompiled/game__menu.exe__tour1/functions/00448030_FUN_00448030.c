
/* ==== FUN_00448030 @ 00448030 ==== 
 * signature: undefined __register FUN_00448030(int param_1, int * param_2)
 * body: 00448030-00448064
 */

void FUN_00448030(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ff8(param_2,*(int *)(param_1 + 4));
  if ((char)uVar1 == '\0') {
    FUN_00403a20("Assertion failure");
  }
  FUN_0040f010(*(undefined4 **)(param_1 + 8),param_2);
  return;
}


