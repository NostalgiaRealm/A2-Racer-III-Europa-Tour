
/* ==== TfrmTTBonusCar.FormShow @ 00460bc4 ==== 
 * signature: undefined TfrmTTBonusCar.FormShow(void)
 * body: 00460bc4-00460cf5
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTTBonusCar_FormShow(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint uVar4;
  
  puVar1 = PTR_DAT_004750ac;
  TGameMenuScreen_FormShow();
  *(undefined1 *)(param_1 + 0x2f4) = *(undefined1 *)(*(int *)(*(int *)puVar1 + 0x50) + 5);
  *(undefined4 *)(param_1 + 0x2f8) = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
  if (*PTR_DAT_00474ce0 == '\x01') {
    TLabel_set_Caption(*(int *)(param_1 + 0x2d8),*(uint **)(PTR_DAT_00474f60 + 0xf4));
    iVar2 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                         CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x2f4)))
    ;
    iVar2 = FUN_004707e4(iVar2,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),9));
    FUN_004199e8(*(int **)(*(int *)(param_1 + 0x2ec) + 0x118),*(undefined4 **)(iVar2 + 0x70));
    TLabel_set_Caption(*(int *)(param_1 + 0x2f0),*(uint **)(PTR_DAT_00474f60 + 0x84));
    uVar4 = 0;
    uVar3 = extraout_ECX;
    do {
      FUN_0046bf9c(*(int *)(*(int *)puVar1 + 0x54),uVar4,CONCAT31((int3)((uint)uVar3 >> 8),9),1);
      uVar4 = uVar4 + 1;
      uVar3 = extraout_ECX_00;
    } while ((char)uVar4 != '\x03');
  }
  else {
    TLabel_set_Caption(*(int *)(param_1 + 0x2d8),*(uint **)(PTR_DAT_00474f60 + 0xf8));
    iVar2 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,
                         CONCAT31((int3)((uint)extraout_EDX_01 >> 8),
                                  *(undefined1 *)(param_1 + 0x2f4)));
    iVar2 = FUN_004707e4(iVar2,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),8));
    FUN_004199e8(*(int **)(*(int *)(param_1 + 0x2ec) + 0x118),*(undefined4 **)(iVar2 + 0x70));
    TLabel_set_Caption(*(int *)(param_1 + 0x2f0),*(uint **)(PTR_DAT_00474f60 + 0x80));
    uVar4 = 0;
    uVar3 = extraout_ECX_01;
    do {
      FUN_0046bf9c(*(int *)(*(int *)puVar1 + 0x54),uVar4,CONCAT31((int3)((uint)uVar3 >> 8),8),1);
      uVar4 = uVar4 + 1;
      uVar3 = extraout_ECX_02;
    } while ((char)uVar4 != '\x03');
  }
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0xb4))();
  return;
}


