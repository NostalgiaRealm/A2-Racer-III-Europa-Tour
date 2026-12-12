
/* ==== FUN_00416e54 @ 00416e54 ==== 
 * signature: int * __register FUN_00416e54(int * param_1, char param_2, undefined4 param_3)
 * body: 00416e54-00416e91
 */

int * FUN_00416e54(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar2 = extraout_DL;
  }
  iVar1 = FUN_00415c94(DAT_00476684,(byte *)&DAT_00474578);
  param_1[3] = iVar1;
  if (cVar2 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


