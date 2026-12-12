
/* ==== FUN_004132ec @ 004132ec ==== 
 * signature: undefined __register FUN_004132ec(int * param_1, int * param_2)
 * body: 004132ec-004134d3
 */

void FUN_004132ec(int *param_1,int *param_2)

{
  int iVar1;
  LPVOID pvVar2;
  int *piVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int local_20;
  int local_1c;
  undefined1 local_15;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_30 = &stack0xfffffffc;
  local_1c = 0;
  local_20 = 0;
  pcStack_34 = thunk_FUN_004034e0;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x413319;
  local_c = param_2;
  local_8 = param_1;
  FUN_00413618((int)param_1);
  local_10 = (int *)0x0;
  puStack_3c = (undefined1 *)0x413328;
  FUN_0040be2c(DAT_00476610);
  pcStack_40 = thunk_FUN_004034e0;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_4c = thunk_FUN_004032d8;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_54 = (code *)0x413352;
  puStack_48 = &stack0xfffffffc;
  puStack_3c = &stack0xfffffffc;
  (**(code **)(*local_8 + 0x20))(local_8,&local_15,&local_14);
  if (local_c == (int *)0x0) {
    pcStack_54 = (code *)0x413363;
    FUN_00413680((int)local_8,&local_1c,extraout_ECX);
    pcStack_54 = (code *)0x41336b;
    iVar1 = FUN_0040e8c0(local_1c);
    pcStack_54 = (code *)0x413372;
    local_10 = (int *)(**(code **)(iVar1 + 0x2c))(iVar1,1,0);
    pcStack_54 = (code *)0x413380;
    FUN_00413680((int)local_8,&local_1c,extraout_ECX_00);
    pcStack_54 = (code *)0x41338b;
    (**(code **)(*local_10 + 0x18))(local_10,local_1c);
  }
  else {
    local_10 = local_c;
    pcStack_54 = (code *)0x41339e;
    FUN_00413680((int)local_8,&local_1c,extraout_ECX);
    if ((*(byte *)(local_10 + 8) & 0x10) == 0) {
      pcStack_54 = (code *)0x4133bf;
      FUN_00413680((int)local_8,&local_20,extraout_ECX_01);
      pcStack_54 = (code *)0x4133ca;
      FUN_0041327c(local_20,&local_1c);
      pcStack_54 = (code *)0x4133d5;
      (**(code **)(*local_10 + 0x18))(local_10,local_1c);
    }
    else {
      pcStack_54 = (code *)0x4133b2;
      FUN_00413680((int)local_8,&local_1c,extraout_ECX_01);
    }
  }
  local_8[6] = (int)local_10;
  pcStack_54 = (code *)0x4133e3;
  pvVar2 = FUN_00405df4();
  if (*(int *)((int)pvVar2 + 8) == 0) {
    pcStack_54 = (code *)0x41340b;
    iVar1 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX_02);
    local_8[0xc] = iVar1;
  }
  else {
    pcStack_54 = (code *)0x4133f1;
    pvVar2 = FUN_00405df4();
    local_8[0xc] = *(int *)((int)pvVar2 + 8);
  }
  pcStack_58 = thunk_FUN_004034e0;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  pcStack_54 = (code *)&stack0xfffffffc;
  FUN_0040f010((undefined4 *)local_8[0xc],local_8[6]);
  local_8[9] = local_8[6];
  *(byte *)(local_8[6] + 0x20) = *(byte *)(local_8[6] + 0x20) | 1;
  *(byte *)(local_8[6] + 0x20) = *(byte *)(local_8[6] + 0x20) | 2;
  (**(code **)(*(int *)local_8[6] + 0x14))((int *)local_8[6],local_8);
  *(byte *)(local_8[6] + 0x20) = *(byte *)(local_8[6] + 0x20) & 0xfd;
  pvVar2 = FUN_00405df4();
  if ((*(int *)((int)pvVar2 + 8) == 0) && (iVar1 = *(int *)(local_8[0xc] + 8), -1 < iVar1 + -1)) {
    local_14 = 0;
    do {
      piVar3 = (int *)FUN_0040f128((int *)local_8[0xc],local_14);
      (**(code **)(*piVar3 + 0xc))();
      local_14 = local_14 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_5c;
  pcStack_54 = FUN_004134db;
  pcStack_58 = (code *)0x4134b7;
  pvVar2 = FUN_00405df4();
  if (*(int *)((int)pvVar2 + 8) == 0) {
    pcStack_58 = (code *)0x4134cb;
    FUN_00402e80((int *)local_8[0xc]);
  }
  local_8[0xc] = 0;
  return;
}


