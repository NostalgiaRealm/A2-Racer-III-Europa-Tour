
/* ==== unit_025_initialization @ 00444dc8 ==== 
 * signature: undefined unit_025_initialization(void)
 * body: 00444dc8-00444de6
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_025_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_004757b8 == 0;
  _DAT_004757b8 = _DAT_004757b8 + -1;
  if (bVar1) {
    FUN_0040383c((int *)&DAT_00444d64);
    *(code **)PTR_DAT_00473d7c = FUN_0043ac74;
  }
  return;
}


