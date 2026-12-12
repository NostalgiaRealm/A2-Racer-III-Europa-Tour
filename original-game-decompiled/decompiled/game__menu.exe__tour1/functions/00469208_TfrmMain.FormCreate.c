
/* ==== TfrmMain.FormCreate @ 00469208 ==== 
 * signature: undefined TfrmMain.FormCreate(void)
 * body: 00469208-00469275
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_FormCreate(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  uint *puStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_18 = &UNK_00469276;
  puStack_1c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  uVar1 = FUN_00441bf0();
  uVar2 = FUN_00441be4();
  (**(code **)(*param_1 + 0x80))(param_1,0,0,uVar2,uVar1);
  FUN_004437b4(*(int *)PTR_DAT_00474f5c,(int *)&puStack_8);
  TLabel_set_Caption((int)param_1,puStack_8);
  *in_FS_OFFSET = uVar2;
  puStack_1c = &UNK_0046927d;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


