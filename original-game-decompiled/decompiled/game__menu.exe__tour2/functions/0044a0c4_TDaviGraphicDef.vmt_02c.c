
/* ==== TDaviGraphicDef.vmt_02c @ 0044a0c4 ==== 
 * signature: int * __register TDaviGraphicDef.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0044a0c4-0044a1b5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviGraphicDef_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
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
  TComponent_vmt_02c(param_1,'\0',param_3);
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159bc,'\x01',extraout_ECX_00);
  param_1[9] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159bc,'\x01',extraout_ECX_01);
  param_1[10] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159bc,'\x01',extraout_ECX_02);
  param_1[0xb] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159bc,'\x01',extraout_ECX_03);
  param_1[0xc] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159bc,'\x01',extraout_ECX_04);
  param_1[0xd] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159bc,'\x01',extraout_ECX_05);
  param_1[0xe] = (int)piVar1;
  iVar2 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_06);
  param_1[0x12] = iVar2;
  param_1[0x10] = 0x68;
  param_1[0x11] = 0x18;
  param_1[0xf] = 0;
  iVar2 = param_1[9];
  *(int **)(iVar2 + 8) = param_1;
  *(code **)(iVar2 + 4) = FUN_0044a334;
  iVar2 = param_1[10];
  *(int **)(iVar2 + 8) = param_1;
  *(code **)(iVar2 + 4) = FUN_0044a334;
  iVar2 = param_1[0xc];
  *(int **)(iVar2 + 8) = param_1;
  *(code **)(iVar2 + 4) = FUN_0044a334;
  iVar2 = param_1[0xd];
  *(int **)(iVar2 + 8) = param_1;
  *(code **)(iVar2 + 4) = FUN_0044a334;
  iVar2 = param_1[0xe];
  *(int **)(iVar2 + 8) = param_1;
  *(code **)(iVar2 + 4) = FUN_0044a340;
  if (cVar3 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


