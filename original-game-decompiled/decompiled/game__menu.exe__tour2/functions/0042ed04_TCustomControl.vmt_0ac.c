
/* ==== TCustomControl.vmt_0ac @ 0042ed04 ==== 
 * signature: undefined TCustomControl.vmt_0ac(void)
 * body: 0042ed04-0042ed7e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomControl_vmt_0ac(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x42ed1c;
  FUN_0041774c(param_1[0x7b]);
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_1c = (code *)0x42ed3a;
  puStack_10 = &stack0xfffffffc;
  FUN_00417ad8((int *)param_1[0x7b],param_2);
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_0042638c(param_1[0x7b]);
  (**(code **)(*param_1 + 0xb8))();
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042ed86;
  pcStack_20 = (code *)0x42ed7e;
  FUN_00417ad8((int *)param_1[0x7b],0);
  return;
}


