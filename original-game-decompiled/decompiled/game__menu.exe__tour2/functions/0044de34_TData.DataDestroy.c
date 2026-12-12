
/* ==== TData.DataDestroy @ 0044de34 ==== 
 * signature: undefined TData.DataDestroy(void)
 * body: 0044de34-0044df96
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
  puStack_14 = &UNK_0044df97;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0044e13c(param_1);
  FUN_0040514c((int *)(param_1 + 0x124));
  FUN_0040514c((int *)(param_1 + 0x128));
  FUN_0044e3e4(param_1);
  FUN_00402e70(*(int **)(param_1 + 0x120));
  *(undefined4 *)(param_1 + 0x120) = 0;
  FUN_00449ab0();
  FUN_00403cf4((int *)&puStack_8,*(undefined4 **)(param_1 + 0x110),(undefined4 *)"MENU.INI");
  FUN_0044b5b0(*(undefined4 *)(param_1 + 0x118),puStack_8);
  FUN_00403cf4((int *)&puStack_8,*(undefined4 **)(param_1 + 0x110),(undefined4 *)"game.ini");
  FUN_0044b5b0(*(undefined4 *)(param_1 + 0x114),puStack_8);
  FUN_00403cf4((int *)&puStack_8,*(undefined4 **)(param_1 + 0x110),(undefined4 *)"raser.ini");
  FUN_0044b5b0(*(undefined4 *)(param_1 + 0x11c),puStack_8);
  if (DAT_00475884 != (int *)0x0) {
    FUN_0046c894(DAT_00475884);
    FUN_00403cf4((int *)&puStack_8,*(undefined4 **)(param_1 + 0x110),(undefined4 *)"Current.rcr");
    FUN_0046c6b4(DAT_00475884,puStack_8);
  }
  FUN_00403cf4((int *)&puStack_8,*(undefined4 **)(param_1 + 0x110),(undefined4 *)"Scores.dat");
  FUN_0044d3c8(*(undefined4 *)PTR_DAT_00473d70,puStack_8);
  FUN_00402e70(DAT_00475884);
  FUN_00402e70(*(int **)PTR_DAT_00473fb0);
  FUN_00402e70(*(int **)PTR_DAT_00473d70);
  FUN_00402e70(*(int **)(param_1 + 0x118));
  FUN_00402e70(*(int **)(param_1 + 0x114));
  FUN_00402e70(*(int **)(param_1 + 0x11c));
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0044df9e;
  puStack_14 = (undefined *)0x44df96;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


