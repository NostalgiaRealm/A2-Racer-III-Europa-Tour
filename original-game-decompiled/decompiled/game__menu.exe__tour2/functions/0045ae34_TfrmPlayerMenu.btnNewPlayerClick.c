
/* ==== TfrmPlayerMenu.btnNewPlayerClick @ 0045ae34 ==== 
 * signature: undefined __register TfrmPlayerMenu.btnNewPlayerClick(int param_1)
 * body: 0045ae34-0045af83
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmPlayerMenu_btnNewPlayerClick(int param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar4 = 6;
  pcVar1 = (code *)&stack0xfffffffc;
  if ((*(int *)PTR_DAT_004740ac != 0) &&
     (pcVar1 = (code *)&stack0xfffffffc, *(char *)(*(int *)PTR_DAT_004740ac + 0x58) != '\0')) {
    iVar4 = FUN_0044ef44(*(uint **)(PTR_DAT_00473f60 + 0x34),*PTR_DAT_00473f68,1);
    pcVar1 = pcStack_14;
    if (iVar4 == 6) {
      FUN_0045adf4();
      pcVar1 = pcStack_14;
    }
  }
  pcStack_14 = pcVar1;
  if (iVar4 != 2) {
    TLabel_set_Caption(*(int *)(*(int *)PTR_DAT_00473d14 + 0x2cc),(uint *)0x0);
    TLabel_set_Visible(*(int **)(*(int *)PTR_DAT_00473d14 + 0x2c8),
                       CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
    TControl_set_Left(*(int **)(*(int *)PTR_DAT_00473d14 + 0x2c4),0x5b);
    iVar4 = (**(code **)(**(int **)PTR_DAT_00473d14 + 0xcc))();
    if (iVar4 == 1) {
      piVar2 = (int *)TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046a3c0,'\x01');
      (**(code **)(*piVar2 + 4))(piVar2,*(undefined4 *)(*(int *)PTR_DAT_004740ac + 0x44));
      FUN_00402e70(*(int **)PTR_DAT_004740ac);
      TLabel_get_Caption(*(int *)(*(int *)PTR_DAT_00473d14 + 0x2cc),(int *)&local_8);
      uVar3 = FUN_0046c1d4(&PTR_TSaveGame_vmt_000_0046a724,'\x01',local_8);
      *(undefined4 *)PTR_DAT_004740ac = uVar3;
      (**(code **)(**(int **)(*(int *)PTR_DAT_004740ac + 0x44) + 4))
                (*(int **)(*(int *)PTR_DAT_004740ac + 0x44),piVar2);
      FUN_00402e70(piVar2);
      *(undefined1 *)(param_1 + 0x330) = 1;
    }
  }
  FUN_0045b508(param_1);
  FUN_0045b39c(param_1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0045af8b;
  pcStack_18 = (code *)0x45af83;
  FUN_00403a2c((int *)&local_8);
  return;
}


