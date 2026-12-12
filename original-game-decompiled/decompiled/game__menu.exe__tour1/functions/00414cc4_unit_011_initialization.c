
/* ==== unit_011_initialization @ 00414cc4 ==== 
 * signature: undefined unit_011_initialization(void)
 * body: 00414cc4-00414d2c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_011_initialization(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  bool bVar1;
  
  bVar1 = _DAT_00476618 == 0;
  _DAT_00476618 = _DAT_00476618 + -1;
  if (bVar1) {
    FUN_00404fa8(FUN_00414c10);
    DAT_00476610 = FUN_0040bd48((int *)&DAT_00407808,'\x01',extraout_ECX);
    DAT_0047661c = FUN_0040f4bc((int *)&DAT_0040dbb4,'\x01',extraout_ECX_00);
    DAT_00476620 = FUN_00402e50((int *)&PTR_TPersistent_vmt_000_0040de50,'\x01',extraout_ECX_01);
    DAT_00476624 = FUN_0040f4bc((int *)&DAT_0040dbb4,'\x01',extraout_ECX_02);
    DAT_00476628 = FUN_0040f4bc((int *)&DAT_0040dbb4,'\x01',extraout_ECX_03);
  }
  return;
}


