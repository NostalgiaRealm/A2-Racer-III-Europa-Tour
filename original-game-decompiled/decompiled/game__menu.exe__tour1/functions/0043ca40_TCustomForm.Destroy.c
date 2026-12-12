
/* ==== TCustomForm.Destroy @ 0043ca40 ==== 
 * signature: undefined __register TCustomForm.Destroy(int * param_1, char param_2)
 * body: 0043ca40-0043cb15
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomForm_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x43ca4b;
  local_8 = FUN_004031cc(param_1,param_2);
  local_9 = extraout_DL;
  if ((*(byte *)(local_8 + 8) & 8) == 0) {
    pcStack_10 = (code *)0x43ca66;
    FUN_0040be2c(*(int *)PTR_DAT_00475088);
  }
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if ((char)local_8[0x85] != '\0') {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_0043cba4((int)local_8);
  }
  FUN_0043f174(local_8,'\0');
  bVar1 = FUN_0042d674((int)local_8);
  if (bVar1) {
    (**(code **)(*local_8 + 0xa0))();
  }
  FUN_00441d14(DAT_004767b0,(int)local_8);
  FUN_00402e80((int *)local_8[0x86]);
  FUN_00402e80((int *)local_8[0x88]);
  FUN_00402e80((int *)local_8[0x8a]);
  FUN_00402e80((int *)local_8[0xaf]);
  TScrollingWinControl_Destroy(local_8,local_9 & 0xfc);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0043cb1d;
  pcStack_14 = (code *)0x43cb15;
  FUN_0040be78(*(int *)PTR_DAT_00475088);
  return;
}


