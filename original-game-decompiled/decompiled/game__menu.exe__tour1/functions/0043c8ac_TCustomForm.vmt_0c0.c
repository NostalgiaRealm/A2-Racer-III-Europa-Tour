
/* ==== TCustomForm.vmt_0c0 @ 0043c8ac ==== 
 * signature: int * __register TCustomForm.vmt_0c0(int * param_1, char param_2, int * param_3)
 * body: 0043c8ac-0043c9d1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCustomForm_vmt_0c0(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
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
  TScrollingWinControl_vmt_02c(param_1,'\0',param_3);
  param_1[0x10] = 0xab;
  TControl_set_Left(param_1,0);
  TControl_set_Top(param_1,0);
  TControl_set_Width(param_1,0x140);
  TControl_set_Height(param_1,0xf0);
  TForm_set_Visible(param_1,0,extraout_ECX_00);
  TLabel_set_ParentColor((int)param_1,'\0');
  TLabel_set_ParentFont((int)param_1,'\0');
  TEdit_set_Ctl3D((int)param_1,'\x01');
  *(undefined1 *)(param_1 + 0x82) = 7;
  *(undefined1 *)((int)param_1 + 0x209) = 2;
  *(undefined1 *)((int)param_1 + 0x20b) = 0;
  *(undefined1 *)((int)param_1 + 0x211) = 3;
  piVar1 = TIcon_vmt_00c((int *)&PTR_TPersistent_vmt_000_00415b0c,'\x01',extraout_ECX_01);
  param_1[0x88] = (int)piVar1;
  piVar1[2] = (int)param_1;
  piVar1[1] = (int)FUN_0043d108;
  *(undefined1 *)(param_1 + 0x89) = 0;
  piVar1 = FUN_00417150((int *)&PTR_TPersistent_vmt_000_00422f50,'\x01',extraout_ECX_02);
  param_1[0x86] = (int)piVar1;
  FUN_00426384(piVar1,(int)param_1);
  param_1[0x8f] = *(int *)(DAT_004767b0 + 0x34);
  *(undefined1 *)((int)param_1 + 0x215) = 1;
  iVar2 = FUN_00402dc8(param_1);
  param_1[0x28] = iVar2;
  FUN_00441cdc(DAT_004767b0,param_1);
  if (cVar3 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


