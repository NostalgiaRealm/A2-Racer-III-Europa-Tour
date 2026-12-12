
/* ==== unit_025_initialization @ 00444dd8 ==== 
 * signature: undefined unit_025_initialization(void)
 * body: 00444dd8-00444df6
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_025_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_004767b8 == 0;
  _DAT_004767b8 = _DAT_004767b8 + -1;
  if (bVar1) {
    FUN_0040384c((int *)&DAT_00444d74);
    *(code **)PTR_DAT_00474d7c = FUN_0043ac84;
  }
  return;
}


