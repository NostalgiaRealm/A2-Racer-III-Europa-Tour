
/* ==== TShape.vmt_02c @ 004457d4 ==== 
 * signature: undefined TShape.vmt_02c(void)
 * body: 004457d4-00445870
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TShape_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TGraphicControl_vmt_02c(param_1,'\0',param_3);
  param_1[0x10] = param_1[0x10] | 0x800;
  TControl_set_Width(param_1,0x41);
  TControl_set_Height(param_1,0x41);
  piVar1 = FUN_00416b78((int *)&PTR_TPersistent_vmt_000_004152e8,'\x01',extraout_ECX_00);
  param_1[0x46] = (int)piVar1;
  piVar1[2] = (int)param_1;
  piVar1[1] = (int)TShape_StyleChanged;
  piVar1 = FUN_00416e44((int *)&PTR_TPersistent_vmt_000_004153e8,'\x01',extraout_ECX_01);
  param_1[0x47] = (int)piVar1;
  piVar1[2] = (int)param_1;
  piVar1[1] = (int)TShape_StyleChanged;
  if (cVar2 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


