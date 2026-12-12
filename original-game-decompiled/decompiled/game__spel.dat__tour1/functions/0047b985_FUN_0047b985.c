
/* ==== FUN_0047b985 @ 0047b985 ==== 
 * signature: undefined __cdecl FUN_0047b985(uint param_1)
 * body: 0047b985-0047b9eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0047b985(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0051bb38 = param_1;
  puVar1 = &DAT_004a0300;
  do {
    if (param_1 == *puVar1) {
      _DAT_0051bb34 = *(undefined4 *)(iVar2 * 8 + 0x4a0304);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x4a0468);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0051bb34 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0051bb34 = 8, 0xca < param_1)) {
    _DAT_0051bb34 = 0x16;
  }
  return;
}


