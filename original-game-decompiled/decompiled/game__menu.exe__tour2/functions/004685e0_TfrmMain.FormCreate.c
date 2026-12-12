
/* ==== TfrmMain.FormCreate @ 004685e0 ==== 
 * signature: undefined __register TfrmMain.FormCreate(int * param_1)
 * body: 004685e0-0046864d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_FormCreate(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  uint *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_18 = thunk_FUN_004034d0;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  uVar1 = FUN_00441be0();
  uVar2 = FUN_00441bd4();
  (**(code **)(*param_1 + 0x80))(param_1,0,0,uVar2,uVar1);
  FUN_004437a4(*(int *)PTR_DAT_00473f5c,(int *)&local_8);
  TLabel_set_Caption((int)param_1,local_8);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_00468655;
  FUN_00403a2c((int *)&local_8);
  return;
}


