
/* ==== unit_029_initialization @ 00446a98 ==== 
 * signature: undefined unit_029_initialization(void)
 * body: 00446a98-00446ab0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_029_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00475800 == 0;
  _DAT_00475800 = _DAT_00475800 + -1;
  if (bVar1) {
    FUN_0040383c((int *)&DAT_00446984);
    FUN_004468e8();
  }
  return;
}


