
/* ==== TDaviGraphicButton.vmt_02c @ 0044aa9c ==== 
 * signature: int * __register TDaviGraphicButton.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0044aa9c-0044ab0a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviGraphicButton_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TButton_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_00417150((int *)&PTR_TPersistent_vmt_000_004154bc,'\x01',extraout_ECX_00);
  param_1[0x7e] = (int)piVar1;
  param_1[0x80] = 0;
  param_1[0x81] = 0xc0c0c0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  param_1[0x83] = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  if (cVar2 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


