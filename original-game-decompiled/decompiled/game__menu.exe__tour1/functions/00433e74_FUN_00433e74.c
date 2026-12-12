
/* ==== FUN_00433e74 @ 00433e74 ==== 
 * signature: undefined __register FUN_00433e74(int * param_1, int * param_2, undefined4 param_3)
 * body: 00433e74-00433f6d
 */

void FUN_00433e74(int *param_1,int *param_2,undefined4 param_3)

{
  HBITMAP pHVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  HDC local_c;
  int *local_8;
  
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  local_8 = (int *)0x0;
  local_14 = (int *)0x0;
  local_c = (HDC)0x0;
  local_10 = param_1;
  local_18 = (int *)FUN_00402e50((int *)&PTR_TMemoryStream_vmt_000_0040e0f8,'\x01',param_3);
  uVar5 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  local_8 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX);
  local_14 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX_00);
  local_c = GetDC((HWND)0x0);
  pHVar1 = (HBITMAP)FUN_00432e28(local_10);
  FUN_00433ce8(pHVar1,extraout_EDX,extraout_ECX_01,(int)puVar3);
  local_1c = FUN_00410f14(local_18);
  pHVar1 = (HBITMAP)FUN_00432e68(local_10);
  FUN_00433ce8(pHVar1,extraout_EDX_00,extraout_ECX_02,(int)puVar4);
  FUN_00410fc8(param_2,&local_1c,4);
  local_1c = FUN_00432f74(local_10);
  FUN_00410fc8(param_2,&local_1c,4);
  iVar2 = FUN_00410f14(local_18);
  FUN_00410fc8(param_2,local_18[1],iVar2);
  *in_FS_OFFSET = uVar5;
  ReleaseDC((HWND)0x0,local_c);
  FUN_00402e80(local_8);
  FUN_00402e80(local_14);
  FUN_00402e80(local_18);
  return;
}


