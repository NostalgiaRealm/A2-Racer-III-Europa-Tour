
/* ==== TStringList.vmt_020 @ 00410ca4 ==== 
 * signature: undefined TStringList.vmt_020(void)
 * body: 00410ca4-00410d31
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_020(int *param_1,int param_2,undefined4 *param_3)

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
  pcVar1 = (code *)&stack0xfffffffc;
  if ((char)param_1[6] != '\0') {
    FUN_004050f4((undefined4 *)PTR_PTR_00473e7c,&iStack_8);
    FUN_0040fda0(param_1,iStack_8,0);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473fcc,&iStack_8);
    FUN_0040fda0(param_1,iStack_8,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_00403a80((int *)(param_1[3] + param_2 * 8),param_3);
  (**(code **)(*param_1 + 0x70))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00410d39;
  pcStack_1c = (code *)0x410d31;
  FUN_00403a2c(&iStack_8);
  return;
}


