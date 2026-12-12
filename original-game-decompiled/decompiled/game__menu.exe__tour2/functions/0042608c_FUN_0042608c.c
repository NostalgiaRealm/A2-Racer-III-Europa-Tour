
/* ==== FUN_0042608c @ 0042608c ==== 
 * signature: undefined __register FUN_0042608c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042608c-004260b0
 */

void FUN_0042608c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',param_3);
    *param_1 = iVar1;
  }
  FUN_0040f000((undefined4 *)*param_1,param_2);
  return;
}


