
/* ==== FUN_004270cc @ 004270cc ==== 
 * signature: undefined __register FUN_004270cc(int * param_1, undefined4 param_2)
 * body: 004270cc-004270f9
 */

void FUN_004270cc(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[9]) {
    uVar1 = FUN_00402fe8(param_1,(int)&PTR_TWinControl_vmt_000_004395d8);
    if ((char)uVar1 != '\0') {
      FUN_0043f114((int)param_1,param_2);
    }
  }
  return;
}


