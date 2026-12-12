
/* ==== FUN_00448290 @ 00448290 ==== 
 * signature: undefined FUN_00448290(void)
 * body: 00448290-004482c4
 */

void FUN_00448290(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402ff8(param_2,*(int *)(param_1 + 4));
  if ((char)uVar1 == '\0') {
    FUN_00403a20("Assertion failure");
  }
  FUN_0040f1c0(*(int *)(param_1 + 8),(int)param_2);
  return;
}


