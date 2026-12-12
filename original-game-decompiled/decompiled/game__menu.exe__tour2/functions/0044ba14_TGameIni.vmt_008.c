
/* ==== TGameIni.vmt_008 @ 0044ba14 ==== 
 * signature: int * __register TGameIni.vmt_008(int * param_1, char param_2, undefined4 param_3)
 * body: 0044ba14-0044ba66
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TGameIni_vmt_008(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_00402e40(param_1,'\0',param_3);
  iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_00);
  param_1[0xc] = iVar1;
  piVar2 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_004479fc,'\x01',extraout_ECX_01);
  param_1[7] = (int)piVar2;
  if (cVar3 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


