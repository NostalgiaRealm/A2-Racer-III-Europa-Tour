
/* ==== TCustomForm.Destroy @ 0043ca30 ==== 
 * signature: undefined __register TCustomForm.Destroy(int * param_1, char param_2)
 * body: 0043ca30-0043cb05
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
  
  pcStack_10 = (code *)0x43ca3b;
  local_8 = FUN_004031bc(param_1,param_2);
  local_9 = extraout_DL;
  if ((*(byte *)(local_8 + 8) & 8) == 0) {
    pcStack_10 = (code *)0x43ca56;
    FUN_0040be1c(*(int *)PTR_DAT_00474088);
  }
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if ((char)local_8[0x85] != '\0') {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_0043cb94((int)local_8);
  }
  FUN_0043f164(local_8,'\0');
  bVar1 = FUN_0042d664((int)local_8);
  if (bVar1) {
    (**(code **)(*local_8 + 0xa0))();
  }
  FUN_00441d04(DAT_004757b0,(int)local_8);
  FUN_00402e70((int *)local_8[0x86]);
  FUN_00402e70((int *)local_8[0x88]);
  FUN_00402e70((int *)local_8[0x8a]);
  FUN_00402e70((int *)local_8[0xaf]);
  TScrollingWinControl_Destroy(local_8,local_9 & 0xfc);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0043cb0d;
  pcStack_14 = (code *)0x43cb05;
  FUN_0040be68(*(int *)PTR_DAT_00474088);
  return;
}


