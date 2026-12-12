
/* ==== TfrmOptionsMenuBase.FormShow @ 0045c720 ==== 
 * signature: undefined __register TfrmOptionsMenuBase.FormShow(int param_1)
 * body: 0045c720-0045c8d0;0045c8f4-0045c91d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOptionsMenuBase_FormShow(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  byte *extraout_EDX;
  byte *pbVar4;
  byte bVar5;
  undefined **ppuVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_60;
  code *pcStackY_5c;
  undefined1 *puStackY_58;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  byte *local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  puStack_34 = &stack0xfffffffc;
  local_24 = (byte *)0x0;
  local_c = 0;
  local_14 = 0;
  pcStack_38 = thunk_FUN_004034e0;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x45c74d;
  local_8 = param_1;
  TGameMenuScreen_FormShow();
  local_10 = (int *)0x0;
  local_18 = (int *)0x0;
  pcStack_44 = thunk_FUN_004034e0;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_40 = &stack0xfffffffc;
  FUN_00403d04((int *)&local_24,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
               (undefined4 *)"MENU.INI");
  local_10 = FUN_00446c2c((int *)&PTR_TSafeIniFile_vmt_000_0044b06c,'\x01',(undefined4 *)local_24);
  local_18 = (int *)FUN_00402e50((int *)&PTR_TPersistent_vmt_000_0040de50,'\x01',extraout_ECX);
  bVar5 = 0;
  ppuVar6 = &PTR_DAT_00474c18;
  do {
    (**(code **)*local_10)(local_10,"CONTROLNAMES",*ppuVar6);
    FUN_00403a90((int *)(local_8 + 0x314 + (uint)bVar5 * 4),(undefined4 *)local_24);
    bVar5 = bVar5 + 1;
    ppuVar6 = ppuVar6 + 1;
  } while (bVar5 != 7);
  iVar1 = (**(code **)(*local_10 + 8))(local_10,"CONTROLKEYS","count");
  *(int *)(local_8 + 0x310) = iVar1;
  if (99 < iVar1) {
    FUN_00403a20("Too many available keys");
  }
  uVar2 = *(int *)(local_8 + 0x310) - 1;
  if (SBORROW4(*(int *)(local_8 + 0x310),1)) {
    uVar2 = thunk_FUN_00402738(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_20 = uVar2 + 1;
    local_1c = 0;
    do {
      FUN_00407bd8(local_1c,&local_c);
      puStackY_58 = (undefined1 *)0x45c85e;
      FUN_0044b48c(local_10,"CONTROLKEYS",local_c,&local_14,local_18);
      pcStackY_5c = thunk_FUN_004032d8;
      uStackY_60 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_60;
      puStackY_58 = &stack0xfffffffc;
      (**(code **)(*local_18 + 0xc))(local_18,0,&local_24);
      uVar3 = FUN_00407c48(local_24);
      uVar2 = local_1c;
      if (99 < local_1c) {
        uVar3 = thunk_FUN_00402738(uVar3);
      }
      *(uint *)(local_8 + 0x4dc + uVar2 * 4) = uVar3;
      (**(code **)(*local_18 + 0xc))(local_18,1,&local_24);
      pbVar4 = local_24;
      if (99 < local_1c) {
        pcStackY_5c = (code *)0x45c8b8;
        thunk_FUN_00402738(local_1c);
        pbVar4 = extraout_EDX;
      }
      pcStackY_5c = (code *)0x45c8c7;
      FUN_00403a90((int *)(local_8 + 0x34c + uVar2 * 4),(undefined4 *)pbVar4);
      *in_FS_OFFSET = puStackY_58;
      local_1c = local_1c + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  *in_FS_OFFSET = 0;
  pcStack_44 = FUN_0045c925;
  uStack_48 = 0x45c915;
  FUN_00402e80(local_10);
  uStack_48 = 0x45c91d;
  FUN_00402e80(local_18);
  return;
}


