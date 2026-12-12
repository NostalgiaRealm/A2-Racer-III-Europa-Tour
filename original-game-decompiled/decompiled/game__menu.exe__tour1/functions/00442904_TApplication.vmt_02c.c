
/* ==== TApplication.vmt_02c @ 00442904 ==== 
 * signature: int * __register TApplication.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00442904-00442a89
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TApplication_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  HICON pHVar3;
  char *pcVar4;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffee0;
  undefined4 in_stack_fffffee4;
  byte local_105;
  CHAR aCStack_104 [255];
  char local_5;
  
  local_5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_fffffee0,in_stack_fffffee4);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  TComponent_vmt_02c(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 10) = 0;
  iVar1 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX_00);
  param_1[0x1e] = iVar1;
  iVar1 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX_01);
  param_1[0x24] = iVar1;
  param_1[0x12] = 0;
  param_1[0x1b] = 0;
  param_1[0x11] = -0x7fffffe8;
  param_1[0x18] = 500;
  *(undefined1 *)(param_1 + 0x19) = 1;
  param_1[0x1a] = 0;
  param_1[0x17] = 0x9c4;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 1;
  piVar2 = TIcon_vmt_00c((int *)&PTR_TPersistent_vmt_000_00415b0c,'\x01',extraout_ECX_02);
  param_1[0x20] = (int)piVar2;
  pHVar3 = LoadIconA(*(HINSTANCE *)PTR_DAT_00474e04,"MAINICON");
  FUN_0041d488(piVar2,pHVar3);
  iVar1 = param_1[0x20];
  *(int **)(iVar1 + 8) = param_1;
  *(code **)(iVar1 + 4) = FUN_004443b0;
  GetModuleFileNameA(*(HMODULE *)PTR_DAT_00474e04,(LPSTR)&local_105,0x100);
  OemToCharA((LPCSTR)&local_105,(LPSTR)&local_105);
  pcVar4 = FUN_0040b758(&local_105,'\\');
  if (pcVar4 != (char *)0x0) {
    FUN_0040818c((char *)&local_105,pcVar4 + 1);
  }
  pcVar4 = FUN_0040b780(&local_105,'.');
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  CharLowerA(aCStack_104);
  FUN_00403c68(param_1 + 0x1d,(char *)&local_105,0x100);
  if (*PTR_DAT_00474ce8 == '\0') {
    FUN_00442b78((int)param_1);
  }
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  *(undefined1 *)((int)param_1 + 0x42) = 1;
  *(undefined1 *)((int)param_1 + 0x43) = 1;
  *(undefined1 *)((int)param_1 + 0x86) = 1;
  param_1[0x22] = 0;
  if (local_5 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_fffffee0;
  }
  return param_1;
}


