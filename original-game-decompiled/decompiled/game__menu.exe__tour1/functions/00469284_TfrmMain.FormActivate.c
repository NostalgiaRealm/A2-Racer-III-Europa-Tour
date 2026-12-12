
/* ==== TfrmMain.FormActivate @ 00469284 ==== 
 * signature: undefined TfrmMain.FormActivate(void)
 * body: 00469284-0046934b
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_FormActivate(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_14 = &UNK_0046934c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x84))();
  *PTR_DAT_00474ce0 = 3;
  puVar2 = PTR_DAT_00474d78;
  if (*(char *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 4) == '\x01') {
    *(undefined1 *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 4) = 0;
    FUN_00469478(param_1,puVar2);
  }
  else {
    FUN_00403d04((int *)&puStack_8,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
                 (undefined4 *)"Current.rcr");
    uVar3 = FUN_00407e10(puStack_8);
    if ((char)uVar3 == '\0') {
      FUN_0046936c(param_1);
    }
    else {
      iVar1 = *(int *)(*(int *)(*(int *)PTR_DAT_00474d78 + 0x118) + 0xc);
      if (iVar1 == 0) {
        FUN_004695ac(param_1);
      }
      else if (iVar1 == 1) {
        FUN_00469b5c(param_1);
      }
      else if (iVar1 == 2) {
        FUN_00469f14(param_1);
      }
    }
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_00469353;
  puStack_14 = (undefined *)0x46934b;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


