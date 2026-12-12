
/* ==== TRaserIni.vmt_008 @ 0044c024 ==== 
 * signature: int * __register TRaserIni.vmt_008(int * param_1, char param_2, undefined4 param_3)
 * body: 0044c024-0044c067
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TRaserIni_vmt_008(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402e40(param_1,'\0',param_3);
  iVar1 = FUN_00402e40((int *)&PTR_TPersistent_vmt_000_0040de40,'\x01',extraout_ECX_00);
  param_1[4] = iVar1;
  if (cVar2 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


