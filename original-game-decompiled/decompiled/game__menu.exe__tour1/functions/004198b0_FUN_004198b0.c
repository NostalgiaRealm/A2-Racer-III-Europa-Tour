
/* ==== FUN_004198b0 @ 004198b0 ==== 
 * signature: int * __register FUN_004198b0(int * param_1, char param_2, undefined4 param_3)
 * body: 004198b0-004198ee
 */

int * FUN_004198b0(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  uVar1 = FUN_00402e50(param_1,'\0',param_3);
  iVar2 = FUN_00419870(uVar1,extraout_EDX,extraout_ECX_00);
  FUN_00419890(iVar2,extraout_EDX_00,extraout_ECX_01);
  if (cVar3 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


