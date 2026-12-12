
/* ==== TStringList.vmt_054 @ 00410bb0 ==== 
 * signature: undefined __register TStringList.vmt_054(int * param_1, int param_2, undefined4 * param_3)
 * body: 00410bb0-00410c2d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_054(int *param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  if ((char)param_1[6] != '\0') {
    FUN_004050f4((undefined4 *)PTR_PTR_00473e7c,&local_8);
    FUN_0040fda0(param_1,local_8,0);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if ((param_2 < 0) || (param_1[4] < param_2)) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473fcc,&local_8);
    FUN_0040fda0(param_1,local_8,param_2);
  }
  FUN_00410c3c(param_1,param_2,param_3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00410c35;
  pcStack_1c = (code *)0x410c2d;
  FUN_00403a2c(&local_8);
  return;
}


