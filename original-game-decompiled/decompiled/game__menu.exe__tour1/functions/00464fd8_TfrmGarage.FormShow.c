
/* ==== TfrmGarage.FormShow @ 00464fd8 ==== 
 * signature: undefined TfrmGarage.FormShow(void)
 * body: 00464fd8-00465035;00465084-00465190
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
  puStack_18 = &UNK_00465191;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TGameMenuScreen_FormShow();
  *(undefined1 *)(param_1 + 0x398) = 0;
  piVar1 = TGarage_vmt_000((int *)&PTR_TGarage_vmt_000_0046afb8,'\x01',extraout_ECX);
  *(int **)(param_1 + 0x380) = piVar1;
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)PTR_DAT_004750ac + 0x3c));
  switch(*PTR_DAT_00474e2c) {
  case 0:
    FUN_00403ad4((int *)&puStack_8,0x4651a8);
    break;
  case 1:
    FUN_00403a3c((int *)&puStack_8);
    break;
  case 2:
    FUN_00403ad4((int *)&puStack_8,0x4651a8);
    break;
  case 3:
    FUN_00403a3c((int *)&puStack_8);
    break;
  case 4:
    FUN_00403a3c((int *)&puStack_8);
  }
  TLabel_set_Caption(*(int *)(param_1 + 0x368),puStack_8);
  TLabel_set_Caption(*(int *)(param_1 + 0x36c),puStack_8);
  uVar2 = FUN_0046d2a0(*(int *)PTR_DAT_004750ac);
  FUN_004652f4(param_1,uVar2);
  iVar3 = FUN_00448198(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c) + 4));
  if (0 < iVar3) {
    FUN_004651b8(param_1,*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c) + 8));
    iVar3 = FUN_004651ac(param_1);
    iVar3 = FUN_0046b608(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c),iVar3);
    FUN_0046535c(param_1,*(int *)(iVar3 + 4));
    iVar3 = FUN_00448198(*(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x3c) + 4));
    if (iVar3 == 1) {
      (**(code **)(**(int **)(param_1 + 0x2f0) + 0x60))(*(int **)(param_1 + 0x2f0),0);
      (**(code **)(**(int **)(param_1 + 0x2ec) + 0x60))(*(int **)(param_1 + 0x2ec),0);
    }
  }
  FUN_00465900(param_1);
  iVar3 = *(int *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0xc);
  if (0x14 < iVar3) {
    iVar3 = 0x14;
  }
  FUN_0044e6b8(*(int *)PTR_DAT_00474d78,iVar3,
               *(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x40) + 0x15));
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_00465198;
  puStack_18 = (undefined *)0x465190;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


