
/* ==== TfrmBonusCar.FormShow @ 0045f220 ==== 
 * signature: undefined TfrmBonusCar.FormShow(void)
 * body: 0045f220-0045f2b9
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmBonusCar_FormShow(int param_1)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  uint **ppuVar2;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_10;
  undefined1 uStack_c;
  uint *puStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_1c = &UNK_0045f2ba;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TGameMenuScreen_FormShow();
  ppuVar2 = &puStack_8;
  uVar1 = *(byte *)(param_1 + 0x2f4) + 0x41;
  if (SCARRY4((uint)*(byte *)(param_1 + 0x2f4),0x41)) {
    uVar1 = thunk_FUN_00402738(uVar1);
  }
  uVar1 = uVar1 - 1;
  if (0x54 < uVar1) {
    uVar1 = thunk_FUN_00402738(uVar1);
  }
  uStack_10 = *(undefined4 *)(PTR_DAT_00474f60 + (uVar1 + 1) * 4 + -4);
  uStack_c = 0xb;
  FUN_0040886c(*(byte **)(PTR_DAT_00474f60 + 0x14),&uStack_10,0,(int *)ppuVar2);
  TLabel_set_Caption(*(int *)(param_1 + 0x2ec),puStack_8);
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0045f2c1;
  puStack_1c = (undefined *)0x45f2b9;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


