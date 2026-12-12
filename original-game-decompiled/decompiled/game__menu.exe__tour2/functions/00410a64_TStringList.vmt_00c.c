
/* ==== TStringList.vmt_00c @ 00410a64 ==== 
 * signature: undefined TStringList.vmt_00c(void)
 * body: 00410a64-00410ac4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_00c(int param_1,int param_2,int *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, *(int *)(param_1 + 0x10) <= param_2)) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473fcc,&iStack_8);
    FUN_0040fda0(param_1,iStack_8,param_2);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  FUN_00403ac4(param_3,*(int *)(*(int *)(param_1 + 0xc) + param_2 * 8));
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00410acc;
  pcStack_1c = (code *)0x410ac4;
  FUN_00403a2c(&iStack_8);
  return;
}


