
/* ==== TDragDockObject.vmt_024 @ 00424fb8 ==== 
 * signature: int * __register TDragDockObject.vmt_024(int * param_1, char param_2, int param_3)
 * body: 00424fb8-0042501b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDragDockObject_vmt_024(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TBaseDragControlObject_vmt_024(param_1,'\0',param_3);
  piVar1 = FUN_00416e44((int *)&PTR_TPersistent_vmt_000_004153e8,'\x01',extraout_ECX_00);
  param_1[0xd] = (int)piVar1;
  uVar2 = FUN_0041d9dc(0,0xffffff);
  FUN_00416fc4(piVar1,uVar2);
  if (cVar3 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


