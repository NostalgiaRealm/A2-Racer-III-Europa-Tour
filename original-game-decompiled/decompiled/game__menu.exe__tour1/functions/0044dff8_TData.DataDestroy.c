
/* ==== TData.DataDestroy @ 0044dff8 ==== 
 * signature: undefined TData.DataDestroy(void)
 * body: 0044dff8-0044e15a
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TData_DataDestroy(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_14 = &UNK_0044e15b;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0044e300(param_1);
  FUN_0040515c((int *)(param_1 + 0x124));
  FUN_0040515c((int *)(param_1 + 0x128));
  FUN_0044e5b8(param_1);
  FUN_00402e80(*(int **)(param_1 + 0x120));
  *(undefined4 *)(param_1 + 0x120) = 0;
  FUN_00449b68();
  FUN_00403d04((int *)&puStack_8,*(undefined4 **)(param_1 + 0x110),(undefined4 *)"MENU.INI");
  FUN_0044b6d4(*(undefined4 *)(param_1 + 0x118),puStack_8);
  FUN_00403d04((int *)&puStack_8,*(undefined4 **)(param_1 + 0x110),(undefined4 *)"game.ini");
  FUN_0044b6d4(*(undefined4 *)(param_1 + 0x114),puStack_8);
  FUN_00403d04((int *)&puStack_8,*(undefined4 **)(param_1 + 0x110),(undefined4 *)"raser.ini");
  FUN_0044b6d4(*(undefined4 *)(param_1 + 0x11c),puStack_8);
  if (DAT_00476884 != (int *)0x0) {
    FUN_0046d5f0(DAT_00476884);
    FUN_00403d04((int *)&puStack_8,*(undefined4 **)(param_1 + 0x110),(undefined4 *)"Current.rcr");
    FUN_0046d410(DAT_00476884,puStack_8);
  }
  FUN_00403d04((int *)&puStack_8,*(undefined4 **)(param_1 + 0x110),(undefined4 *)"Scores.dat");
  FUN_0044d58c(*(undefined4 *)PTR_DAT_00474d70,puStack_8);
  FUN_00402e80(DAT_00476884);
  FUN_00402e80(*(int **)PTR_DAT_00474fb0);
  FUN_00402e80(*(int **)PTR_DAT_00474d70);
  FUN_00402e80(*(int **)(param_1 + 0x118));
  FUN_00402e80(*(int **)(param_1 + 0x114));
  FUN_00402e80(*(int **)(param_1 + 0x11c));
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0044e162;
  puStack_14 = (undefined *)0x44e15a;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


