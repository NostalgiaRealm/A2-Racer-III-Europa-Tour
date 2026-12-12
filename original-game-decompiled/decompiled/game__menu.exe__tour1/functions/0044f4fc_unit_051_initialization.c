
/* ==== unit_051_initialization @ 0044f4fc ==== 
 * signature: undefined unit_051_initialization(void)
 * body: 0044f4fc-0044f520
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_051_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00476894 == 0;
  _DAT_00476894 = _DAT_00476894 + -1;
  if (bVar1) {
    FUN_0040384c((int *)&DAT_0044f448);
    FUN_00402b88(&DAT_00476898,0x2c,0);
  }
  return;
}


