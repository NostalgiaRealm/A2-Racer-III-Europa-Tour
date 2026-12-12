
/* ==== TfrmQuickRaceResultsMenu.FormShow @ 004607ac ==== 
 * signature: undefined __register TfrmQuickRaceResultsMenu.FormShow(int param_1)
 * body: 004607ac-00460ba5
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmQuickRaceResultsMenu_FormShow(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  int iVar3;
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
  pcStack_3c = thunk_FUN_004034d0;
  puStack_40 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_40;
  TGameMenuScreen_FormShow();
  *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 8);
  *(undefined1 *)(param_1 + 0x30c) = *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c) + 5);
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)(*(int *)PTR_DAT_004740ac + 0x54);
  iVar1 = FUN_004700b8(*(int *)PTR_DAT_00473fb0,*(int *)(param_1 + 0x308));
  FUN_004199d8(*(int **)(*(int *)(param_1 + 0x2f4) + 0x118),*(undefined4 **)(iVar1 + 0x70));
  FUN_00403a80((int *)(param_1 + 0x304),
               *(undefined4 **)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 0x10));
  iVar1 = FUN_0044d330(*(int *)PTR_DAT_00473d70,
                       CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x30c)));
  uVar2 = FUN_0044d1ec(iVar1,*(int *)(param_1 + 0x308));
  *(undefined4 *)(param_1 + 0x2fc) = uVar2;
  *(undefined4 *)(param_1 + 0x310) = 0;
  iVar1 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x300) + 0x30));
  if (0 < iVar1) {
    iVar1 = FUN_0046b398(*(int *)(param_1 + 0x300),0);
    local_8 = *(int *)(iVar1 + 0xc);
    iVar1 = FUN_0044814c(*(int *)(*(int *)(param_1 + 0x300) + 0x30));
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      local_c = iVar1;
      do {
        FUN_00407bc8(iVar3 + 1,(int *)&local_10);
        FUN_00403a80((int *)(param_1 + 0x314 + iVar3 * 0x10),local_10);
        iVar1 = FUN_0046b398(*(int *)(param_1 + 0x300),iVar3);
        iVar1 = *(int *)(iVar1 + 0xc) - local_8;
        local_28 = iVar1 / 60000;
        local_24 = 0;
        local_20 = (iVar1 / 1000) % 0x3c;
        local_1c = 0;
        local_18 = (iVar1 / 10) % 100;
        local_14 = 0;
        FUN_0040885c(*(undefined4 *)(param_1 + 0x304),&local_28,2,&local_10);
        FUN_00403cf4((int *)(param_1 + 0x31c + iVar3 * 0x10),(undefined4 *)&DAT_00460bbc,local_10);
        iVar1 = FUN_0046b398(*(int *)(param_1 + 0x300),iVar3);
        if (*(char *)(iVar1 + 4) != '\0') {
          *(int *)(param_1 + 0x310) = iVar3;
        }
        iVar3 = iVar3 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    local_28 = local_8 / 60000;
    local_24 = 0;
    local_20 = (local_8 / 1000) % 0x3c;
    local_1c = 0;
    local_18 = (local_8 / 10) % 100;
    local_14 = 0;
    FUN_0040885c(*(undefined4 *)(param_1 + 0x304),&local_28,2,&local_10);
    FUN_00403a80((int *)(param_1 + 0x31c),local_10);
    iVar1 = FUN_004486a8(*(int *)(*(int *)(param_1 + 0x300) + 0x34));
    TDaviGraphicGrid_set_RowCount(*(int **)(param_1 + 0x2f0),iVar1 + 1);
    iVar1 = FUN_004486a8(*(int *)(*(int *)(param_1 + 0x300) + 0x34));
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      local_c = iVar1;
      do {
        FUN_00407bc8(iVar3 + 1,(int *)&local_10);
        puStack_40 = local_10;
        FUN_00403d68((int *)(param_1 + 0x454 + iVar3 * 8),3);
        iVar1 = FUN_0046b3b8(*(int *)(param_1 + 0x300),iVar3);
        local_28 = iVar1 / 60000;
        local_24 = 0;
        local_20 = (iVar1 / 1000) % 0x3c;
        local_1c = 0;
        local_18 = (iVar1 / 10) % 100;
        local_14 = 0;
        FUN_0040885c(*(undefined4 *)(param_1 + 0x304),&local_28,2,&local_10);
        FUN_00403a80((int *)(param_1 + 0x458 + iVar3 * 8),local_10);
        iVar3 = iVar3 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    FUN_00403a80((int *)(param_1 + 0x44c + *(int *)(*(int *)(param_1 + 0x2f0) + 0x120) * 8),
                 *(undefined4 **)(PTR_DAT_00473f60 + 0x10c));
    iVar1 = FUN_0046b398(*(int *)(param_1 + 0x300),*(int *)(param_1 + 0x310));
    iVar1 = *(int *)(iVar1 + 0xc);
    local_28 = iVar1 / 60000;
    local_24 = 0;
    local_20 = (iVar1 / 1000) % 0x3c;
    local_1c = 0;
    local_18 = (iVar1 / 10) % 100;
    local_14 = 0;
    FUN_0040885c(*(undefined4 *)(param_1 + 0x304),&local_28,2,&local_10);
    FUN_00403a80((int *)(param_1 + 0x450 + *(int *)(*(int *)(param_1 + 0x2f0) + 0x120) * 8),local_10
                );
  }
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0xb4))();
  *in_FS_OFFSET = puStack_40;
  pcStack_38 = FUN_00460bad;
  pcStack_3c = (code *)0x460ba5;
  FUN_00403a2c((int *)&local_10);
  return;
}


