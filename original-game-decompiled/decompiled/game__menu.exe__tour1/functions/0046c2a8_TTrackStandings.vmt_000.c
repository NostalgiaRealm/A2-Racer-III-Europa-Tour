
/* ==== TTrackStandings.vmt_000 @ 0046c2a8 ==== 
 * signature: undefined TTrackStandings.vmt_000(void)
 * body: 0046c2a8-0046c300
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TTrackStandings_vmt_000(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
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
  piVar1 = TDataList_vmt_010((int *)&PTR_TDataObject_vmt_000_004479a0,'\x01',
                             (int)&PTR_TDataObject_vmt_000_0046b1c0);
  param_1[1] = (int)piVar1;
  piVar1 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_00447a0c,'\x01',extraout_ECX);
  param_1[2] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


