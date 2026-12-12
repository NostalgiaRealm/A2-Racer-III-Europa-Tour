
/* ==== TScreen.vmt_02c @ 0044196c ==== 
 * signature: undefined __register TScreen.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0044196c-00441abe
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScreen_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  DWORD DVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined1 extraout_DL;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 in_stack_ffffffa4;
  undefined4 in_stack_ffffffa8;
  tagLOGFONTA local_4c;
  HDC local_10;
  undefined1 local_9;
  int *local_8;
  
  local_9 = 0;
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffa4,in_stack_ffffffa8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  local_8 = param_1;
  TComponent_vmt_02c(param_1,'\0',param_3);
  FUN_00441d64((int)local_8);
  FUN_00441e44((int)local_8,extraout_EDX,extraout_ECX_00);
  iVar1 = FUN_00402e40((int *)&PTR_TPersistent_vmt_000_0040de40,'\x01',extraout_ECX_01);
  local_8[9] = iVar1;
  iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_02);
  local_8[0x10] = iVar1;
  iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_03);
  local_8[0x11] = iVar1;
  iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_04);
  local_8[0x12] = iVar1;
  iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_05);
  local_8[0x13] = iVar1;
  iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_06);
  local_8[0x1c] = iVar1;
  local_10 = GetDC((HWND)0x0);
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff98;
  (**(code **)(*(int *)local_8[9] + 0x34))((int *)local_8[9],"Default");
  DVar2 = GetVersion();
  if (((ushort)DVar2 & 0xff) < 4) {
    EnumFontsA(local_10,(LPCSTR)0x0,FUN_004418a4,local_8[9]);
  }
  else {
    FUN_00402b88(&local_4c.lfHeight,0x3c,0);
    local_4c.lfCharSet = '\x01';
    EnumFontFamiliesExA(local_10,&local_4c,FUN_004418a4,local_8[9],0);
  }
  FUN_00410e90((int *)local_8[9],'\x01');
  iVar1 = GetDeviceCaps(local_10,0x5a);
  local_8[0xd] = iVar1;
  *in_FS_OFFSET = uVar3;
  ReleaseDC((HWND)0x0,local_10);
  return;
}


