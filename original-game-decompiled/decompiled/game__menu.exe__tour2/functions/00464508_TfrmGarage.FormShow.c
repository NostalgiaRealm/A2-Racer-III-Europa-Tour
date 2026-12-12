
/* ==== TfrmGarage.FormShow @ 00464508 ==== 
 * signature: undefined TfrmGarage.FormShow(void)
 * body: 00464508-00464565;004645b4-004646c0
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmGarage_FormShow(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  uint *puStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_18 = &UNK_004646c1;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TGameMenuScreen_FormShow();
  *(undefined1 *)(param_1 + 0x398) = 0;
  piVar1 = TGarage_vmt_000((int *)&PTR_TGarage_vmt_000_0046a2f4,'\x01',extraout_ECX);
  *(int **)(param_1 + 0x380) = piVar1;
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)PTR_DAT_004740ac + 0x3c));
  switch(*PTR_DAT_00473e2c) {
  case 0:
    FUN_00403ac4((int *)&puStack_8,0x4646d8);
    break;
  case 1:
    FUN_00403a2c((int *)&puStack_8);
    break;
  case 2:
    FUN_00403ac4((int *)&puStack_8,0x4646d8);
    break;
  case 3:
    FUN_00403a2c((int *)&puStack_8);
    break;
  case 4:
    FUN_00403a2c((int *)&puStack_8);
  }
  TLabel_set_Caption(*(int *)(param_1 + 0x368),puStack_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x36c),puStack_8);
  uVar2 = FUN_0046c544(*(int *)PTR_DAT_004740ac);
  FUN_00464820(param_1,uVar2);
  iVar3 = FUN_0044814c(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c) + 4));
  if (0 < iVar3) {
    FUN_004646e8(param_1,*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c) + 8));
    iVar3 = FUN_004646dc(param_1);
    iVar3 = FUN_0046a944(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c),iVar3);
    FUN_00464888(param_1,*(int *)(iVar3 + 4));
    iVar3 = FUN_0044814c(*(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x3c) + 4));
    if (iVar3 == 1) {
      (**(code **)(**(int **)(param_1 + 0x2f0) + 0x60))(*(int **)(param_1 + 0x2f0),0);
      (**(code **)(**(int **)(param_1 + 0x2ec) + 0x60))(*(int **)(param_1 + 0x2ec),0);
    }
  }
  FUN_00464dcc(param_1);
  iVar3 = *(int *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0xc);
  if (0x14 < iVar3) {
    iVar3 = 0x14;
  }
  FUN_0044e4d4(*(int *)PTR_DAT_00473d78,iVar3,
               *(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x40) + 0x15));
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004646c8;
  puStack_18 = (undefined *)0x4646c0;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


