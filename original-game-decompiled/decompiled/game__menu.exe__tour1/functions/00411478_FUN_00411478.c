
/* ==== FUN_00411478 @ 00411478 ==== 
 * signature: int * __register FUN_00411478(int * param_1, char param_2, HMODULE param_3, LPCSTR param_4, LPCSTR param_5)
 * body: 00411478-004114c6
 */

int * FUN_00411478(int *param_1,char param_2,HMODULE param_3,LPCSTR param_4,LPCSTR param_5)

{
  HMODULE extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00402e50(param_1,'\0',param_3);
  FUN_0041154c((int)param_1,param_3,param_5,param_4);
  if (cVar1 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


