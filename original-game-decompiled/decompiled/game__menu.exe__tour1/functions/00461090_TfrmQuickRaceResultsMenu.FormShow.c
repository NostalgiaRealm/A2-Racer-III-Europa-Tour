
/* ==== TfrmQuickRaceResultsMenu.FormShow @ 00461090 ==== 
 * signature: undefined __register TfrmQuickRaceResultsMenu.FormShow(int param_1)
 * body: 00461090-00461519
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceResultsMenu_FormShow(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar5;
  undefined4 extraout_EDX;
  undefined4 **extraout_EDX_00;
  undefined4 *extraout_EDX_01;
  undefined4 *extraout_EDX_02;
  int extraout_EDX_03;
  undefined4 **extraout_EDX_04;
  undefined4 **ppuVar6;
  undefined4 *extraout_EDX_05;
  undefined4 *extraout_EDX_06;
  undefined4 *extraout_EDX_07;
  undefined4 *in_FS_OFFSET;
  undefined4 *puStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  int local_28;
  undefined1 local_24;
  int local_20;
  undefined1 local_1c;
  int local_18;
  undefined1 local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_3c = thunk_FUN_004034e0;
  puStack_40 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_40;
  TGameMenuScreen_FormShow();
  *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 8);
  *(undefined1 *)(param_1 + 0x30c) = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c) + 5);
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)(*(int *)PTR_DAT_004750ac + 0x54);
  iVar1 = FUN_00470e28(*(int *)PTR_DAT_00474fb0,*(int *)(param_1 + 0x308));
  FUN_004199e8(*(int **)(*(int *)(param_1 + 0x2f4) + 0x118),*(undefined4 **)(iVar1 + 0x70));
  FUN_00403a90((int *)(param_1 + 0x304),
               *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 0x10));
  iVar1 = FUN_0044d4f4(*(int *)PTR_DAT_00474d70,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x30c)));
  uVar2 = FUN_0044d3a4(iVar1,*(int *)(param_1 + 0x308));
  *(undefined4 *)(param_1 + 0x2fc) = uVar2;
  *(undefined4 *)(param_1 + 0x310) = 0;
  iVar1 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x300) + 0x30));
  if (0 < iVar1) {
    iVar1 = FUN_0046c088(*(int *)(param_1 + 0x300),0);
    local_8 = *(int *)(iVar1 + 0xc);
    iVar1 = FUN_00448198(*(int *)(*(int *)(param_1 + 0x300) + 0x30));
    uVar3 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
    if (-1 < (int)uVar3) {
      local_c = uVar3 + 1;
      uVar3 = 0;
      do {
        ppuVar6 = &local_10;
        uVar4 = uVar3 + 1;
        if (SCARRY4(uVar3,1)) {
          uVar4 = thunk_FUN_00402738(uVar4);
          ppuVar6 = extraout_EDX_00;
        }
        uVar4 = FUN_00407bd8(uVar4,(int *)ppuVar6);
        puVar5 = local_10;
        if (0x13 < uVar3) {
          thunk_FUN_00402738(uVar4);
          puVar5 = extraout_EDX_01;
        }
        uVar4 = (uint)((longlong)(int)uVar3 * 2);
        if ((longlong)(int)uVar4 != (longlong)(int)uVar3 * 2) {
          uVar4 = thunk_FUN_00402738(uVar4);
          puVar5 = extraout_EDX_02;
        }
        FUN_00403a90((int *)(param_1 + 0x314 + uVar4 * 8),puVar5);
        uVar4 = FUN_0046c088(*(int *)(param_1 + 0x300),uVar3);
        iVar1 = *(int *)(uVar4 + 0xc) - local_8;
        if (SBORROW4(*(int *)(uVar4 + 0xc),local_8)) {
          thunk_FUN_00402738(uVar4);
        }
        local_28 = iVar1 / 60000;
        local_24 = 0;
        local_20 = (iVar1 / 1000) % 0x3c;
        local_1c = 0;
        local_18 = (iVar1 / 10) % 100;
        local_14 = 0;
        uVar4 = FUN_0040886c(*(byte **)(param_1 + 0x304),&local_28,2,(int *)&local_10);
        puVar5 = local_10;
        if (0x13 < uVar3) {
          thunk_FUN_00402738(uVar4);
          puVar5 = extraout_ECX;
        }
        uVar4 = (uint)((longlong)(int)uVar3 * 2);
        if ((longlong)(int)uVar4 != (longlong)(int)uVar3 * 2) {
          uVar4 = thunk_FUN_00402738(uVar4);
          puVar5 = extraout_ECX_00;
        }
        FUN_00403d04((int *)(param_1 + 0x31c + uVar4 * 8),(undefined4 *)&DAT_00461530,puVar5);
        iVar1 = FUN_0046c088(*(int *)(param_1 + 0x300),uVar3);
        if (*(char *)(iVar1 + 4) != '\0') {
          *(uint *)(param_1 + 0x310) = uVar3;
        }
        uVar3 = uVar3 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    local_28 = local_8 / 60000;
    local_24 = 0;
    local_20 = (local_8 / 1000) % 0x3c;
    local_1c = 0;
    local_18 = (local_8 / 10) % 100;
    local_14 = 0;
    FUN_0040886c(*(byte **)(param_1 + 0x304),&local_28,2,(int *)&local_10);
    FUN_00403a90((int *)(param_1 + 0x31c),local_10);
    uVar3 = FUN_0044870c(*(int *)(*(int *)(param_1 + 0x300) + 0x34));
    iVar1 = uVar3 + 1;
    if (SCARRY4(uVar3,1)) {
      thunk_FUN_00402738(uVar3);
      iVar1 = extraout_EDX_03;
    }
    TDaviGraphicGrid_set_RowCount(*(int **)(param_1 + 0x2f0),iVar1);
    iVar1 = FUN_0044870c(*(int *)(*(int *)(param_1 + 0x300) + 0x34));
    uVar3 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
    if (-1 < (int)uVar3) {
      local_c = uVar3 + 1;
      uVar3 = 0;
      do {
        ppuVar6 = &local_10;
        uVar4 = uVar3 + 1;
        if (SCARRY4(uVar3,1)) {
          uVar4 = thunk_FUN_00402738(uVar4);
          ppuVar6 = extraout_EDX_04;
        }
        uVar4 = FUN_00407bd8(uVar4,(int *)ppuVar6);
        puStack_40 = local_10;
        if (0x13 < uVar3) {
          thunk_FUN_00402738(uVar4);
        }
        FUN_00403d78((int *)(param_1 + 0x454 + uVar3 * 8),3);
        iVar1 = FUN_0046c0a8(*(int *)(param_1 + 0x300),uVar3);
        local_28 = iVar1 / 60000;
        local_24 = 0;
        local_20 = (iVar1 / 1000) % 0x3c;
        local_1c = 0;
        local_18 = (iVar1 / 10) % 100;
        local_14 = 0;
        uVar4 = FUN_0040886c(*(byte **)(param_1 + 0x304),&local_28,2,(int *)&local_10);
        puVar5 = local_10;
        if (0x13 < uVar3) {
          thunk_FUN_00402738(uVar4);
          puVar5 = extraout_EDX_05;
        }
        FUN_00403a90((int *)(param_1 + 0x458 + uVar3 * 8),puVar5);
        uVar3 = uVar3 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x2f0) + 0x120);
    uVar3 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
    if (0x13 < uVar3) {
      uVar3 = thunk_FUN_00402738(uVar3);
    }
    FUN_00403a90((int *)(param_1 + 0x454 + uVar3 * 8),*(undefined4 **)(PTR_DAT_00474f60 + 0x10c));
    iVar1 = FUN_0046c088(*(int *)(param_1 + 0x300),*(int *)(param_1 + 0x310));
    iVar1 = *(int *)(iVar1 + 0xc);
    local_28 = iVar1 / 60000;
    local_24 = 0;
    local_20 = (iVar1 / 1000) % 0x3c;
    local_1c = 0;
    local_18 = (iVar1 / 10) % 100;
    local_14 = 0;
    FUN_0040886c(*(byte **)(param_1 + 0x304),&local_28,2,(int *)&local_10);
    iVar1 = *(int *)(*(int *)(param_1 + 0x2f0) + 0x120);
    uVar3 = iVar1 - 1;
    puVar5 = local_10;
    if (SBORROW4(iVar1,1)) {
      uVar3 = thunk_FUN_00402738(uVar3);
      puVar5 = extraout_EDX_06;
    }
    if (0x13 < uVar3) {
      uVar3 = thunk_FUN_00402738(uVar3);
      puVar5 = extraout_EDX_07;
    }
    FUN_00403a90((int *)(param_1 + 0x458 + uVar3 * 8),puVar5);
  }
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0xb4))();
  *in_FS_OFFSET = puStack_40;
  pcStack_38 = FUN_00461521;
  pcStack_3c = (code *)0x461519;
  FUN_00403a3c((int *)&local_10);
  return;
}


