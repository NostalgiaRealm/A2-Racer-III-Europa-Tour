
/* ==== FUN_004270dc @ 004270dc ==== 
 * signature: undefined __register FUN_004270dc(int * param_1, undefined4 param_2)
 * body: 004270dc-00427109
 */

void FUN_004270dc(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[9]) {
    uVar1 = FUN_00402ff8(param_1,(int)&PTR_TWinControl_vmt_000_004395e8);
    if ((char)uVar1 != '\0') {
      FUN_0043f124((int)param_1,param_2);
    }
  }
  return;
}


