
/* ==== FUN_00451a20 @ 00451a20 ==== 
 * signature: undefined FUN_00451a20(void)
 * body: 00451a20-00451a61
 */

void FUN_00451a20(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < param_1[0x4e]) {
    TDaviGraphicGrid_set_TopRow(param_1,param_2);
    return;
  }
  iVar1 = FUN_00451970(param_1);
  if (iVar1 + param_1[0x4e] + -1 < param_2) {
    iVar1 = FUN_00451970(param_1);
    TDaviGraphicGrid_set_TopRow(param_1,(param_2 - iVar1) + 1);
  }
  return;
}


