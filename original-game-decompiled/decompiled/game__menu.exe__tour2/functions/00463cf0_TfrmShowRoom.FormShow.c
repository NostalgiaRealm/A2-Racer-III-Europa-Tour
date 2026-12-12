
/* ==== TfrmShowRoom.FormShow @ 00463cf0 ==== 
 * signature: undefined TfrmShowRoom.FormShow(void)
 * body: 00463cf0-00463dc0
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmShowRoom_FormShow(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TGameMenuScreen_FormShow();
  piVar1 = TGarage_vmt_000((int *)&PTR_TGarage_vmt_000_0046a2f4,'\x01',extraout_ECX);
  *(int **)(param_1 + 0x354) = piVar1;
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)PTR_DAT_004740ac + 0x3c));
  uVar2 = FUN_0046c544(*(int *)PTR_DAT_004740ac);
  FUN_00463a3c(param_1,uVar2);
  uVar2 = FUN_0046bf1c(*(int *)(*(int *)PTR_DAT_004740ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4)));
  *(undefined4 *)(param_1 + 0x358) = uVar2;
  FUN_00463a9c(param_1,0);
  if ((*PTR_DAT_00473e2c == '\x01') || (*PTR_DAT_00473e2c == '\x03')) {
    if (*(char *)(*(int *)(*(int *)PTR_DAT_004740ac + 0x48) + 4) == '\x02') {
      TFont_set_Size(*(int **)(*(int *)(param_1 + 0x33c) + 0x58),8);
    }
    else {
      TFont_set_Size(*(int **)(*(int *)(param_1 + 0x33c) + 0x58),10);
    }
  }
  FUN_00463fd0(param_1);
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0xb4))();
  return;
}


