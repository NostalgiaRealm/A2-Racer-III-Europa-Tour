
/* ==== FUN_00417140 @ 00417140 ==== 
 * signature: int * __register FUN_00417140(int * param_1, char param_2, undefined4 param_3)
 * body: 00417140-004171fd
 */

int * FUN_00417140(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402e40(param_1,'\0',param_3);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xd));
  piVar1 = FUN_00416658((int *)&PTR_TPersistent_vmt_000_0041516c,'\x01',extraout_ECX_00);
  param_1[3] = (int)piVar1;
  piVar1[2] = (int)param_1;
  piVar1[1] = (int)FUN_00417cf4;
  piVar1[4] = (int)(param_1 + 0xd);
  piVar1 = FUN_00416b78((int *)&PTR_TPersistent_vmt_000_004152e8,'\x01',extraout_ECX_01);
  param_1[4] = (int)piVar1;
  piVar1[2] = (int)param_1;
  piVar1[1] = (int)FUN_00417d14;
  piVar1[4] = (int)(param_1 + 0xd);
  piVar1 = FUN_00416e44((int *)&PTR_TPersistent_vmt_000_004153e8,'\x01',extraout_ECX_02);
  param_1[5] = (int)piVar1;
  piVar1[2] = (int)param_1;
  piVar1[1] = (int)FUN_00417d34;
  piVar1[4] = (int)(param_1 + 0xd);
  param_1[8] = 0xcc0020;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_0040f578(DAT_00475688,(int)param_1);
  if (cVar2 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


