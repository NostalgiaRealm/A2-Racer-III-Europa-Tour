
/* ==== FUN_00447ff4 @ 00447ff4 ==== 
 * signature: undefined __register FUN_00447ff4(int param_1, int * param_2)
 * body: 00447ff4-00448028
 */

void FUN_00447ff4(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402fe8(param_2,*(int *)(param_1 + 4));
  if ((char)uVar1 == '\0') {
    FUN_00403a10("Assertion failure");
  }
  FUN_0040f000(*(undefined4 **)(param_1 + 8),param_2);
  return;
}


