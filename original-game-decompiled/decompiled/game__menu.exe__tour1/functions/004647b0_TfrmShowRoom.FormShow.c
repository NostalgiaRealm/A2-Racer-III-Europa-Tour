
/* ==== TfrmShowRoom.FormShow @ 004647b0 ==== 
 * signature: undefined __register TfrmShowRoom.FormShow(int param_1)
 * body: 004647b0-00464880
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmShowRoom_FormShow(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  
  TGameMenuScreen_FormShow();
  piVar1 = TGarage_vmt_000((int *)&PTR_TGarage_vmt_000_0046afb8,'\x01',extraout_ECX);
  *(int **)(param_1 + 0x354) = piVar1;
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined4 *)(*(int *)PTR_DAT_004750ac + 0x3c));
  uVar2 = FUN_0046d2a0(*(int *)PTR_DAT_004750ac);
  FUN_004644d4(param_1,uVar2);
  uVar2 = FUN_0046cc60(*(int *)(*(int *)PTR_DAT_004750ac + 0x48),
                       CONCAT31((int3)((uint)extraout_EDX >> 8),
                                *(undefined1 *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4)));
  *(undefined4 *)(param_1 + 0x358) = uVar2;
  FUN_00464534(param_1,0,extraout_ECX_00);
  if ((*PTR_DAT_00474e2c == '\x01') || (*PTR_DAT_00474e2c == '\x03')) {
    if (*(char *)(*(int *)(*(int *)PTR_DAT_004750ac + 0x48) + 4) == '\x02') {
      TFont_set_Size(*(int **)(*(int *)(param_1 + 0x33c) + 0x58),8);
    }
    else {
      TFont_set_Size(*(int **)(*(int *)(param_1 + 0x33c) + 0x58),10);
    }
  }
  FUN_00464aa0();
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0xb4))();
  return;
}


