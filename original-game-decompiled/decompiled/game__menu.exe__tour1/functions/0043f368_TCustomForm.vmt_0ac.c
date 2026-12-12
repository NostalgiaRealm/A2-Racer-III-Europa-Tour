
/* ==== TCustomForm.vmt_0ac @ 0043f368 ==== 
 * signature: undefined TCustomForm.vmt_0ac(void)
 * body: 0043f368-0043f3f1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_0ac(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x43f380;
  FUN_0041775c(param_1[0x86]);
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_1c = (code *)0x43f39e;
  puStack_10 = &stack0xfffffffc;
  FUN_00417ae8((int *)param_1[0x86],param_2);
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (param_1[0x8c] == 0) {
    pcStack_1c = (code *)&stack0xfffffffc;
    FUN_0040305c(param_1,extraout_EDX,extraout_ECX);
  }
  else {
    pcStack_1c = (code *)&stack0xfffffffc;
    (**(code **)(*(int *)param_1[0x8c] + 0x28))();
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0043f3f9;
  pcStack_20 = (code *)0x43f3f1;
  FUN_00417ae8((int *)param_1[0x86],0);
  return;
}


