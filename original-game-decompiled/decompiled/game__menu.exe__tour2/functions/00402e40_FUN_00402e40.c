
/* ==== FUN_00402e40 @ 00402e40 ==== 
 * signature: undefined __register FUN_00402e40(int * param_1, char param_2, undefined4 param_3)
 * body: 00402e40-00402e5f
 */

void FUN_00402e40(int *param_1,char param_2,undefined4 param_3)

{
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_fffffff0;
  undefined4 in_stack_fffffff4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_fffffff0,in_stack_fffffff4);
    cVar1 = extraout_DL;
  }
  if (cVar1 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_00000000;
  }
  return;
}


