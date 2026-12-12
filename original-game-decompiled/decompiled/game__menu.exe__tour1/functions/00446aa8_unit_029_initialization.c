
/* ==== unit_029_initialization @ 00446aa8 ==== 
 * signature: undefined unit_029_initialization(void)
 * body: 00446aa8-00446ac0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_029_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00476800 == 0;
  _DAT_00476800 = _DAT_00476800 + -1;
  if (bVar1) {
    FUN_0040384c((int *)&DAT_00446994);
    FUN_004468f8();
  }
  return;
}


