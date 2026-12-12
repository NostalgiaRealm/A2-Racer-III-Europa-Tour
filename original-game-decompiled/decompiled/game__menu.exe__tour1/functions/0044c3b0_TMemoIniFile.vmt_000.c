
/* ==== TMemoIniFile.vmt_000 @ 0044c3b0 ==== 
 * signature: int * __register TMemoIniFile.vmt_000(int * param_1, char param_2, undefined * param_3)
 * body: 0044c3b0-0044c41e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TMemoIniFile_vmt_000(int *param_1,char param_2,undefined *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_00402e50(param_1,'\0',param_3);
  piVar1 = (int *)FUN_00402e50((int *)&PTR_TPersistent_vmt_000_0040de50,'\x01',extraout_ECX_00);
  param_1[1] = (int)piVar1;
  (**(code **)(*piVar1 + 0x40))();
  uVar2 = FUN_00407e10(param_3);
  if ((char)uVar2 != '\0') {
    (**(code **)(*(int *)param_1[1] + 0x58))((int *)param_1[1],param_3);
  }
  if (cVar3 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


