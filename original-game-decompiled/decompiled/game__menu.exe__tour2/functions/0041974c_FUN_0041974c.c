
/* ==== FUN_0041974c @ 0041974c ==== 
 * signature: int * __register FUN_0041974c(int * param_1, char param_2, undefined4 param_3)
 * body: 0041974c-004197c8
 */

int * FUN_0041974c(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',param_3);
  param_1[1] = iVar1;
  iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_00);
  param_1[2] = iVar1;
  FUN_004197f8((int)param_1,CONCAT22(extraout_var,3),&PTR_TPersistent_vmt_000_00415880);
  FUN_004197f8((int)param_1,CONCAT22(extraout_var_00,0xe),&PTR_TPersistent_vmt_000_00415880);
  FUN_004197f8((int)param_1,CONCAT22(extraout_var_01,2),FUN_004159bc);
  if (cVar2 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


