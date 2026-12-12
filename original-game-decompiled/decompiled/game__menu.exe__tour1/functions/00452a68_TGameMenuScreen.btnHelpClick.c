
/* ==== TGameMenuScreen.btnHelpClick @ 00452a68 ==== 
 * signature: undefined TGameMenuScreen.btnHelpClick(void)
 * body: 00452a68-00452ae6
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TGameMenuScreen_btnHelpClick(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_118;
  undefined *puStack_114;
  undefined1 *puStack_110;
  byte abStack_108 [256];
  int iStack_8;
  
  puStack_110 = &stack0xfffffffc;
  iStack_8 = 0;
  puStack_114 = &UNK_00452ae7;
  uStack_118 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_118;
  (**(code **)(*param_1 + 0xd4))(param_1,&PTR_TWinControl_vmt_000_00451f40);
  FUN_00402dcc(*param_1,abStack_108);
  FUN_00403c5c(&iStack_8,abStack_108);
  iVar1 = iStack_8;
  piVar2 = (int *)FUN_0044f6e0(0x451f40);
  uVar3 = FUN_00403010(piVar2,0x451f40);
  FUN_00452508(uVar3,iVar1);
  *in_FS_OFFSET = uStack_118;
  puStack_110 = &UNK_00452aee;
  puStack_114 = (undefined *)0x452ae6;
  FUN_00403a3c(&iStack_8);
  return;
}


