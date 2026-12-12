
/* ==== TfrmMain.FormActivate @ 0046865c ==== 
 * signature: undefined TfrmMain.FormActivate(void)
 * body: 0046865c-00468723
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_FormActivate(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_14 = &UNK_00468724;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(*param_1 + 0x84))();
  *PTR_DAT_00473ce0 = 3;
  if (*(char *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 4) == '\x01') {
    *(undefined1 *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 4) = 0;
    FUN_00468848(param_1);
  }
  else {
    FUN_00403cf4((int *)&puStack_8,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
                 (undefined4 *)"Current.rcr");
    uVar2 = FUN_00407e00(puStack_8);
    if ((char)uVar2 == '\0') {
      FUN_00468744(param_1);
    }
    else {
      iVar1 = *(int *)(*(int *)(*(int *)PTR_DAT_00473d78 + 0x118) + 0xc);
      if (iVar1 == 0) {
        FUN_00468978(param_1);
      }
      else if (iVar1 == 1) {
        FUN_00468f08(param_1);
      }
      else if (iVar1 == 2) {
        FUN_004692a4(param_1);
      }
    }
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0046872b;
  puStack_14 = (undefined *)0x468723;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


