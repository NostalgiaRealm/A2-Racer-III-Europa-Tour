
/* ==== FUN_00412390 @ 00412390 ==== 
 * signature: undefined __register FUN_00412390(int * param_1, int * param_2)
 * body: 00412390-004124a1;004124c4-004124da;004124e2-004124fc
 */

void FUN_00412390(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 local_20;
  int local_1c [2];
  int *local_14;
  int *local_10;
  int *local_c;
  byte local_5;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_1c[1] = 0;
  local_1c[0] = 0;
  pcStack_38 = thunk_FUN_004034d0;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x4123c3;
  local_10 = param_1;
  local_c = param_2;
  (**(code **)(*param_1 + 0x20))(param_1,&local_5,&local_20);
  puStack_40 = (undefined1 *)0x4123ce;
  FUN_00413670((int)local_10,local_1c + 1,extraout_ECX);
  puStack_40 = (undefined1 *)0x4123d9;
  FUN_00413670((int)local_10,local_1c,extraout_ECX_00);
  iVar1 = local_10[10];
  pcStack_44 = thunk_FUN_004034d0;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  local_14 = local_c;
  puStack_4c = extraout_ECX_01;
  uVar3 = extraout_EDX;
  puStack_40 = &stack0xfffffffc;
  if (local_c == (int *)0x0) {
    if ((local_5 & 1) == 0) {
      pcStack_50 = (code *)0x412411;
      puStack_4c = &stack0xfffffffc;
      puStack_40 = &stack0xfffffffc;
      FUN_004121f8();
      uVar3 = extraout_EDX_01;
    }
    else {
      pcStack_50 = (code *)0x412408;
      puStack_4c = &stack0xfffffffc;
      puStack_40 = &stack0xfffffffc;
      FUN_004122e8();
      uVar3 = extraout_EDX_00;
    }
  }
  if (local_14 != (int *)0x0) {
    pcStack_50 = thunk_FUN_004032c8;
    uStack_54 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_54;
    *(byte *)(local_14 + 8) = *(byte *)(local_14 + 8) | 1;
    puVar2 = &stack0xfffffffc;
    if ((local_5 & 1) == 0) {
      puVar2 = puStack_4c;
      puStack_4c = &stack0xfffffffc;
      FUN_00412270(local_14,uVar3,puVar2,(int)&stack0xfffffffc);
      puVar2 = puStack_4c;
    }
    puStack_4c = puVar2;
    if (local_14 == (int *)0x0) {
      *in_FS_OFFSET = uStack_54;
      puStack_4c = (undefined1 *)0x412451;
      FUN_004035a8();
      *in_FS_OFFSET = uStack_3c;
      pcStack_34 = FUN_00412504;
      pcStack_38 = (code *)0x4124fc;
      FUN_00403a50(local_1c,2);
      return;
    }
    *(byte *)(local_14 + 8) = *(byte *)(local_14 + 8) | 2;
    (**(code **)(*local_14 + 0x14))(local_14,local_10);
    *(byte *)(local_14 + 8) = *(byte *)(local_14 + 8) & 0xfd;
    if ((local_5 & 2) != 0) {
      FUN_0040304c((int *)local_10[10],local_14,local_20);
    }
    FUN_0040f000((undefined4 *)local_10[0xc],local_14);
    *in_FS_OFFSET = uStack_54;
  }
  *in_FS_OFFSET = uStack_48;
  local_10[10] = iVar1;
  return;
}


