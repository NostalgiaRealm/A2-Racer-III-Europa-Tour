
/* ==== FUN_00405197 @ 00405197 ==== 
 * signature: undefined __cdecl FUN_00405197(uint param_1)
 * body: 00405197-004051fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00405197(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  _DAT_00416c20 = param_1;
  puVar1 = &DAT_004078b8;
  do {
    if (param_1 == *puVar1) {
      _DAT_00416c1c = *(undefined4 *)(iVar2 * 8 + 0x4078bc);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x407a20);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00416c1c = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00416c1c = 8, 0xca < param_1)) {
    _DAT_00416c1c = 0x16;
  }
  return;
}


