
/* ==== TfrmTournamentMenu.btnLeague3Click @ 004679a8 ==== 
 * signature: undefined TfrmTournamentMenu.btnLeague3Click(void)
 * body: 004679a8-00467a5e
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTournamentMenu_btnLeague3Click(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  uint *puStack_8;
  
  puStack_28 = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_2c = &UNK_00467a5f;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  cVar1 = FUN_0046cc58(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)param_2 >> 8),2));
  if (cVar1 == '\x01') {
    FUN_00467798(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),2));
  }
  else {
    uStack_20 = *(undefined4 *)(PTR_DAT_00474f60 + 0x108);
    uStack_1c = 0xb;
    uStack_18 = *(undefined4 *)(PTR_DAT_00474f60 + 0x104);
    uStack_14 = 0xb;
    uStack_10 = *(undefined4 *)(PTR_DAT_00474f60 + 0x108);
    uStack_c = 0xb;
    FUN_0040886c(*(byte **)(PTR_DAT_00474f60 + 0x68),&uStack_20,2,(int *)&puStack_8);
    FUN_0044f148(puStack_8,*PTR_DAT_00475070,1);
  }
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_00467a66;
  puStack_2c = (undefined *)0x467a5e;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


