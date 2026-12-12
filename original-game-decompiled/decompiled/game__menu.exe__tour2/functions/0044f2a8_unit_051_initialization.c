
/* ==== unit_051_initialization @ 0044f2a8 ==== 
 * signature: undefined unit_051_initialization(void)
 * body: 0044f2a8-0044f2cc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_051_initialization(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00475894 == 0;
  _DAT_00475894 = _DAT_00475894 + -1;
  if (bVar1) {
    FUN_0040383c((int *)&DAT_0044f1f4);
    FUN_00402b88(&DAT_00475898,0x2c,0);
  }
  return;
}


