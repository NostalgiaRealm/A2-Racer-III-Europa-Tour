
/* ==== unit_011_initialization @ 00414cb4 ==== 
 * signature: undefined unit_011_initialization(void)
 * body: 00414cb4-00414d1c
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
  
  bVar1 = _DAT_00475618 == 0;
  _DAT_00475618 = _DAT_00475618 + -1;
  if (bVar1) {
    FUN_00404f98(FUN_00414c00);
    DAT_00475610 = FUN_0040bd38((int *)&DAT_004077f8,'\x01',extraout_ECX);
    DAT_0047561c = FUN_0040f4ac((int *)&DAT_0040dba4,'\x01',extraout_ECX_00);
    DAT_00475620 = FUN_00402e40((int *)&PTR_TPersistent_vmt_000_0040de40,'\x01',extraout_ECX_01);
    DAT_00475624 = FUN_0040f4ac((int *)&DAT_0040dba4,'\x01',extraout_ECX_02);
    DAT_00475628 = FUN_0040f4ac((int *)&DAT_0040dba4,'\x01',extraout_ECX_03);
  }
  return;
}


