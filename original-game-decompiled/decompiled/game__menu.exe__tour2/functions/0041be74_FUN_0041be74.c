
/* ==== FUN_0041be74 @ 0041be74 ==== 
 * signature: int __register FUN_0041be74(int * param_1)
 * body: 0041be74-0041beb2
 */

int FUN_0041be74(int *param_1)

{
  int *piVar1;
  
  if (param_1[7] == 0) {
    FUN_0041c02c((int)param_1);
    piVar1 = FUN_0041acdc((int *)&PTR_TPersistent_vmt_000_0041ab64,'\x01',(int)param_1);
    param_1[7] = (int)piVar1;
    piVar1[10] = (int)param_1;
    piVar1[9] = *(int *)(*param_1 + 0x10);
    piVar1[0xc] = (int)param_1;
    piVar1[0xb] = (int)FUN_0041bb8c;
  }
  return param_1[7];
}


