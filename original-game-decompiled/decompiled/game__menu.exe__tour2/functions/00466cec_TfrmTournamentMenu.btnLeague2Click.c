
/* ==== TfrmTournamentMenu.btnLeague2Click @ 00466cec ==== 
 * signature: undefined __register TfrmTournamentMenu.btnLeague2Click(int * param_1, undefined4 param_2)
 * body: 00466cec-00466da2
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTournamentMenu_btnLeague2Click(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  uint *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_2c = thunk_FUN_004034d0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  cVar1 = FUN_0046bf14(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)param_2 >> 8),1));
  if (cVar1 == '\x01') {
    FUN_00466bb0(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
  }
  else {
    local_20 = *(undefined4 *)(PTR_DAT_00473f60 + 0x104);
    local_1c = 0xb;
    local_18 = *(undefined4 *)(PTR_DAT_00473f60 + 0x100);
    local_14 = 0xb;
    local_10 = *(undefined4 *)(PTR_DAT_00473f60 + 0x104);
    local_c = 0xb;
    FUN_0040885c(*(undefined4 *)(PTR_DAT_00473f60 + 0x68),&local_20,2,&local_8);
    FUN_0044ef44(local_8,*PTR_DAT_00474070,1);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00466daa;
  pcStack_2c = (code *)0x466da2;
  FUN_00403a2c((int *)&local_8);
  return;
}


