
/* ==== TQRTTResults.vmt_000 @ 0046bdf0 ==== 
 * signature: int * __register TQRTTResults.vmt_000(int * param_1, char param_2, undefined4 param_3)
 * body: 0046bdf0-0046be75
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TQRTTResults_vmt_000(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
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
  TDataObject_vmt_000(param_1,'\0');
  piVar1 = TBooleanList_vmt_000((int *)&PTR_TBooleanList_vmt_000_00447a78,'\x01',extraout_ECX);
  param_1[9] = (int)piVar1;
  piVar1 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_00447a0c,'\x01',extraout_ECX_00);
  param_1[10] = (int)piVar1;
  piVar1 = TBooleanList_vmt_000((int *)&PTR_TBooleanList_vmt_000_00447a78,'\x01',extraout_ECX_01);
  param_1[0xb] = (int)piVar1;
  piVar1 = TDataList_vmt_010((int *)&PTR_TDataObject_vmt_000_004479a0,'\x01',
                             (int)&PTR_TDataObject_vmt_000_0046b1c0);
  param_1[0xc] = (int)piVar1;
  piVar1 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_00447a0c,'\x01',extraout_ECX_02);
  param_1[0xd] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


