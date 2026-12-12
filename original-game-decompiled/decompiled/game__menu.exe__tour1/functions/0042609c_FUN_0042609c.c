
/* ==== FUN_0042609c @ 0042609c ==== 
 * signature: undefined __register FUN_0042609c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042609c-004260c0
 */

void FUN_0042609c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',param_3);
    *param_1 = iVar1;
  }
  FUN_0040f010((undefined4 *)*param_1,param_2);
  return;
}


