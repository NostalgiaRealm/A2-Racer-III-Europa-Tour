
/* ==== TTrack.vmt_00c @ 0046f02c ==== 
 * signature: undefined __register TTrack.vmt_00c(int param_1, int * param_2)
 * body: 0046f02c-0046f0a4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTrack_vmt_00c(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00447a94(param_2,param_1 + 4);
  FUN_00447a94(param_2,param_1 + 0x2c);
  FUN_00447a94(param_2,param_1 + 0x4d);
  FUN_00403c4c(&local_8,(byte *)(param_1 + 0x2c));
  (**(code **)(**(int **)(param_1 + 0x70) + 0x48))(*(int **)(param_1 + 0x70),local_8);
  FUN_00403c4c(&local_8,(byte *)(param_1 + 0x4d));
  (**(code **)(**(int **)(param_1 + 0x74) + 0x48))(*(int **)(param_1 + 0x74),local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046f0ac;
  pcStack_18 = (code *)0x46f0a4;
  FUN_00403a2c(&local_8);
  return;
}


