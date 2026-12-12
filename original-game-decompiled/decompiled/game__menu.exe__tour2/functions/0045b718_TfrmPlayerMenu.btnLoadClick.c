
/* ==== TfrmPlayerMenu.btnLoadClick @ 0045b718 ==== 
 * signature: undefined TfrmPlayerMenu.btnLoadClick(void)
 * body: 0045b718-0045b845
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_btnLoadClick(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  int iStack_c;
  undefined *puStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  iStack_c = 0;
  puStack_10 = (uint *)0x0;
  uStack_14 = 0;
  iStack_18 = 0;
  puStack_28 = &UNK_0045b846;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(**(int **)(param_1 + 0x32c) + 0xc))
            (*(int **)(param_1 + 0x32c),*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x124),
             &puStack_8);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x18))
                    (*(int **)(param_1 + 0x32c),*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x124));
  FUN_00403c4c(&iStack_c,(byte *)(iVar1 + 4));
  iVar1 = 6;
  if ((*(int *)PTR_DAT_004740ac != 0) && (*(char *)(*(int *)PTR_DAT_004740ac + 0x58) != '\0')) {
    iVar1 = FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x3c),*PTR_DAT_00473f68,1);
    if (iVar1 == 6) {
      FUN_0044e1c4(*(int *)PTR_DAT_00473d78);
      FUN_0045b508(param_1);
      FUN_0045b39c(param_1);
    }
  }
  if (iVar1 != 2) {
    iStack_18 = iStack_c;
    uStack_14 = CONCAT31(uStack_14._1_3_,0xb);
    FUN_0040885c(*(undefined4 *)(PTR_DAT_00473f60 + 0x40),&iStack_18,0,&puStack_10);
    iVar1 = FUN_0044ef44(puStack_10,*PTR_DAT_00473eec,1);
    if (iVar1 == 6) {
      FUN_0044e154(*(undefined4 *)PTR_DAT_00473d78,puStack_8);
      (**(code **)(**(int **)(param_1 + 0x30c) + 0x78))();
      *(undefined1 *)(param_1 + 0x330) = 1;
    }
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_0045b84d;
  puStack_28 = (undefined *)0x45b845;
  FUN_00403a50((int *)&puStack_10,3);
  return;
}


