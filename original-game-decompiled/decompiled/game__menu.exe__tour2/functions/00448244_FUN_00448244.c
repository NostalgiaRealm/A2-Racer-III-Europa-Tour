
/* ==== FUN_00448244 @ 00448244 ==== 
 * signature: undefined FUN_00448244(void)
 * body: 00448244-00448278
 */

void FUN_00448244(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402fe8(param_2,*(int *)(param_1 + 4));
  if ((char)uVar1 == '\0') {
    FUN_00403a10("Assertion failure");
  }
  FUN_0040f1b0(*(int *)(param_1 + 8),(int)param_2);
  return;
}


