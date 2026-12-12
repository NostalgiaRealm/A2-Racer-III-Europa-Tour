
/* ==== TfrmPlayerMenu.btnDeletePlayerClick @ 0045b140 ==== 
 * signature: undefined __register TfrmPlayerMenu.btnDeletePlayerClick(int param_1)
 * body: 0045b140-0045b203
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_btnDeletePlayerClick(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_18;
  undefined4 local_14;
  uint *local_10;
  int local_c;
  undefined *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = 0;
  local_10 = (uint *)0x0;
  local_14 = 0;
  local_18 = 0;
  pcStack_28 = thunk_FUN_004034d0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(**(int **)(param_1 + 0x32c) + 0xc))
            (*(int **)(param_1 + 0x32c),*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x124),&local_8)
  ;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x32c) + 0x18))
                    (*(int **)(param_1 + 0x32c),*(undefined4 *)(*(int *)(param_1 + 0x300) + 0x124));
  FUN_00403c4c(&local_c,(byte *)(iVar1 + 4));
  local_18 = local_c;
  local_14 = CONCAT31(local_14._1_3_,0xb);
  FUN_0040885c(*(undefined4 *)(PTR_DAT_00473f60 + 0x38),&local_18,0,&local_10);
  iVar1 = FUN_0044ef44(local_10,*PTR_DAT_00473eec,1);
  if (iVar1 == 6) {
    FUN_00407ef8(local_8);
    FUN_0045b508(param_1);
    FUN_0045b39c(param_1);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0045b20b;
  pcStack_28 = (code *)0x45b203;
  FUN_00403a50((int *)&local_10,3);
  return;
}


