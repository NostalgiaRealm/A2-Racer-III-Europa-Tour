
/* ==== FUN_00401c80 @ 00401c80 ==== 
 * signature: undefined __register FUN_00401c80(int param_1)
 * body: 00401c80-00401ca1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401c80(int param_1)

{
  _DAT_00475420 = _DAT_00475420 + 1;
  _DAT_00475424 = _DAT_00475424 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_00402274(param_1);
  return;
}


