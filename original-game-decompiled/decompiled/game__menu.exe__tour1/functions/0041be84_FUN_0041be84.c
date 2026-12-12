
/* ==== FUN_0041be84 @ 0041be84 ==== 
 * signature: int __register FUN_0041be84(int * param_1)
 * body: 0041be84-0041bec2
 */

int FUN_0041be84(int *param_1)

{
  int *piVar1;
  
  if (param_1[7] == 0) {
    FUN_0041c03c((int)param_1);
    piVar1 = FUN_0041acec((int *)&PTR_TPersistent_vmt_000_0041ab74,'\x01',(int)param_1);
    param_1[7] = (int)piVar1;
    piVar1[10] = (int)param_1;
    piVar1[9] = *(int *)(*param_1 + 0x10);
    piVar1[0xc] = (int)param_1;
    piVar1[0xb] = (int)FUN_0041bb9c;
  }
  return param_1[7];
}


