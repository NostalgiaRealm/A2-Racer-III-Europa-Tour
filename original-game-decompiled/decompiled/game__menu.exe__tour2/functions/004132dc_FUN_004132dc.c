
/* ==== FUN_004132dc @ 004132dc ==== 
 * signature: undefined __register FUN_004132dc(int * param_1, int * param_2)
 * body: 004132dc-004134c3
 */

void FUN_004132dc(int *param_1,int *param_2)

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
  pcStack_34 = thunk_FUN_004034d0;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x413309;
  local_c = param_2;
  local_8 = param_1;
  FUN_00413608((int)param_1);
  local_10 = (int *)0x0;
  puStack_3c = (undefined1 *)0x413318;
  FUN_0040be1c(DAT_00475610);
  pcStack_40 = thunk_FUN_004034d0;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_4c = thunk_FUN_004032c8;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_54 = (code *)0x413342;
  puStack_48 = &stack0xfffffffc;
  puStack_3c = &stack0xfffffffc;
  (**(code **)(*local_8 + 0x20))(local_8,&local_15,&local_14);
  if (local_c == (int *)0x0) {
    pcStack_54 = (code *)0x413353;
    FUN_00413670((int)local_8,&local_1c,extraout_ECX);
    pcStack_54 = (code *)0x41335b;
    iVar1 = FUN_0040e8b0(local_1c);
    pcStack_54 = (code *)0x413362;
    local_10 = (int *)(**(code **)(iVar1 + 0x2c))(iVar1,1,0);
    pcStack_54 = (code *)0x413370;
    FUN_00413670((int)local_8,&local_1c,extraout_ECX_00);
    pcStack_54 = (code *)0x41337b;
    (**(code **)(*local_10 + 0x18))(local_10,local_1c);
  }
  else {
    local_10 = local_c;
    pcStack_54 = (code *)0x41338e;
    FUN_00413670((int)local_8,&local_1c,extraout_ECX);
    if ((*(byte *)(local_10 + 8) & 0x10) == 0) {
      pcStack_54 = (code *)0x4133af;
      FUN_00413670((int)local_8,&local_20,extraout_ECX_01);
      pcStack_54 = (code *)0x4133ba;
      FUN_0041326c(local_20,&local_1c);
      pcStack_54 = (code *)0x4133c5;
      (**(code **)(*local_10 + 0x18))(local_10,local_1c);
    }
    else {
      pcStack_54 = (code *)0x4133a2;
      FUN_00413670((int)local_8,&local_1c,extraout_ECX_01);
    }
  }
  local_8[6] = (int)local_10;
  pcStack_54 = (code *)0x4133d3;
  pvVar2 = FUN_00405de4();
  if (*(int *)((int)pvVar2 + 8) == 0) {
    pcStack_54 = (code *)0x4133fb;
    iVar1 = FUN_00402e40((int *)&PTR_TList_vmt_000_0040db40,'\x01',extraout_ECX_02);
    local_8[0xc] = iVar1;
  }
  else {
    pcStack_54 = (code *)0x4133e1;
    pvVar2 = FUN_00405de4();
    local_8[0xc] = *(int *)((int)pvVar2 + 8);
  }
  pcStack_58 = thunk_FUN_004034d0;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  pcStack_54 = (code *)&stack0xfffffffc;
  FUN_0040f000((undefined4 *)local_8[0xc],local_8[6]);
  local_8[9] = local_8[6];
  *(byte *)(local_8[6] + 0x20) = *(byte *)(local_8[6] + 0x20) | 1;
  *(byte *)(local_8[6] + 0x20) = *(byte *)(local_8[6] + 0x20) | 2;
  (**(code **)(*(int *)local_8[6] + 0x14))((int *)local_8[6],local_8);
  *(byte *)(local_8[6] + 0x20) = *(byte *)(local_8[6] + 0x20) & 0xfd;
  pvVar2 = FUN_00405de4();
  if ((*(int *)((int)pvVar2 + 8) == 0) && (iVar1 = *(int *)(local_8[0xc] + 8), -1 < iVar1 + -1)) {
    local_14 = 0;
    do {
      piVar3 = (int *)FUN_0040f118((int *)local_8[0xc],local_14);
      (**(code **)(*piVar3 + 0xc))();
      local_14 = local_14 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_5c;
  pcStack_54 = FUN_004134cb;
  pcStack_58 = (code *)0x4134a7;
  pvVar2 = FUN_00405de4();
  if (*(int *)((int)pvVar2 + 8) == 0) {
    pcStack_58 = (code *)0x4134bb;
    FUN_00402e70((int *)local_8[0xc]);
  }
  local_8[0xc] = 0;
  return;
}


