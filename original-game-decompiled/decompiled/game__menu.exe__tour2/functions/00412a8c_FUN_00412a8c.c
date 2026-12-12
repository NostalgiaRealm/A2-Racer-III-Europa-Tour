
/* ==== FUN_00412a8c @ 00412a8c ==== 
 * signature: undefined __register FUN_00412a8c(int * param_1, int * param_2)
 * body: 00412a8c-00412bdd;00412bfb-00412c04;00412c3a-00412c4f
 */

void FUN_00412a8c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 local_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  code *pcStack_2c;
  code *pcStack_28;
  int *local_18;
  int *local_14;
  int local_c;
  int *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  local_c = 0;
  pcStack_2c = thunk_FUN_004034d0;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  pcStack_38 = thunk_FUN_00403398;
  local_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_3c;
  puStack_40 = (undefined1 *)0x412ac7;
  local_8 = param_2;
  FUN_00413670((int)param_1,&local_c,0);
  pcStack_44 = thunk_FUN_00403398;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  iVar5 = 1;
  puStack_40 = &stack0xfffffffc;
  iVar1 = FUN_00403ca8(local_c);
  local_14 = local_8;
  *(undefined1 *)(param_1 + 0x17) = 1;
  iVar2 = iVar5;
  while( true ) {
    for (; (iVar5 <= iVar1 && (*(char *)(local_c + -1 + iVar5) != '.')); iVar5 = iVar5 + 1) {
    }
    FUN_00403eac(local_c,iVar2,iVar5 - iVar2,param_1 + 0x18);
    if (iVar1 < iVar5) break;
    iVar2 = FUN_0040307c(*local_14);
    puVar3 = (undefined4 *)FUN_0040d044(iVar2,(undefined1 *)param_1[0x18]);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00411f64((int)param_1,extraout_EDX,extraout_ECX);
    }
    local_18 = (int *)0x0;
    if (**(char **)*puVar3 == '\a') {
      local_18 = (int *)FUN_0040d0b0(local_14,puVar3);
    }
    uVar4 = FUN_00402fe8(local_18,(int)&PTR_TPersistent_vmt_000_0040dc50);
    if ((char)uVar4 == '\0') {
      FUN_00412a38(uVar4,extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
    }
    local_14 = local_18;
    iVar5 = iVar5 + 1;
    iVar2 = iVar5;
  }
  iVar2 = FUN_0040307c(*local_14);
  puVar3 = (undefined4 *)FUN_0040d044(iVar2,(undefined1 *)param_1[0x18]);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined1 *)(param_1 + 0x17) = 0;
    (**(code **)(*local_14 + 4))(local_14,param_1);
    *(undefined1 *)(param_1 + 0x17) = 1;
    if (param_1[0x18] != 0) {
      FUN_00411f64((int)param_1,extraout_EDX_01,extraout_ECX_01);
    }
  }
  else {
    FUN_00413004(param_1,local_14,puVar3);
  }
  *in_FS_OFFSET = uStack_48;
  *in_FS_OFFSET = local_3c;
  *in_FS_OFFSET = local_30;
  pcStack_28 = FUN_00412c57;
  pcStack_2c = (code *)0x412c4f;
  FUN_00403a2c(&local_c);
  return;
}


