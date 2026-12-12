
/* ==== TStringList.vmt_018 @ 00410adc ==== 
 * signature: undefined TStringList.vmt_018(void)
 * body: 00410adc-00410b33
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_018(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10) <= param_2)) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473fcc,&iStack_8);
    FUN_0040fda0(param_1,iStack_8,param_2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00410b3b;
  pcStack_18 = (code *)0x410b33;
  FUN_00403a2c(&iStack_8);
  return;
}


