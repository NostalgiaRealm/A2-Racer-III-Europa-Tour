
/* ==== TSingletonForm.vmt_02c @ 0044f740 ==== 
 * signature: int * __register TSingletonForm.vmt_02c(int * param_1, char param_2, undefined4 param_3)
 * body: 0044f740-0044f7be
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TSingletonForm_vmt_02c(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TCaptionForm_vmt_02c(param_1,'\0',param_3);
  iVar1 = FUN_00402e50((int *)FUN_0044f6d0,'\x01',extraout_ECX_00);
  uVar2 = FUN_00402dc8(param_1);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  *(int **)(iVar1 + 8) = param_1;
  if (DAT_004768c8 == (undefined4 *)0x0) {
    DAT_004768c8 = (undefined4 *)
                   FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX_01);
  }
  FUN_0040f010(DAT_004768c8,iVar1);
  if (cVar3 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


