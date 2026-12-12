
/* ==== FUN_004020ec @ 004020ec ==== 
 * signature: uint * __register FUN_004020ec(int param_1)
 * body: 004020ec-0040225f;00402267-00402270
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_004020ec(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if ((DAT_0047542c == '\0') && (cVar2 = FUN_00401a18(), cVar2 == '\0')) {
    return (uint *)0x0;
  }
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_00475045 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00475434);
  }
  puVar4 = DAT_00475488;
  uVar5 = param_1 + 7U & 0xfffffffc;
  if ((int)uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if ((int)uVar5 < 0x1001) {
    uVar3 = uVar5;
    if ((int)uVar5 < 0) {
      uVar3 = uVar5 + 3;
    }
    puVar1 = *(uint **)(DAT_0047548c + -0xc + ((int)uVar3 >> 2) * 4);
    if (puVar1 != (uint *)0x0) {
      *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
      puVar4 = (uint *)puVar1[1];
      if (puVar1 == puVar4) {
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5 + 3;
        }
        *(undefined4 *)(DAT_0047548c + -0xc + ((int)uVar3 >> 2) * 4) = 0;
      }
      else {
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5 + 3;
        }
        *(uint **)(DAT_0047548c + -0xc + ((int)uVar3 >> 2) * 4) = puVar4;
        uVar3 = *puVar1;
        *(uint **)(uVar3 + 4) = puVar4;
        *puVar4 = uVar3;
      }
      *puVar1 = puVar1[2] | 2;
      _DAT_00475420 = _DAT_00475420 + 1;
      _DAT_00475424 = _DAT_00475424 + (uVar5 - 4);
      FUN_004035a8();
      return puVar1 + 1;
    }
  }
  if ((int)uVar5 <= DAT_00475484) {
    DAT_00475484 = DAT_00475484 - uVar5;
    if (DAT_00475484 < 0xc) {
      uVar5 = uVar5 + DAT_00475484;
      DAT_00475484 = 0;
    }
    DAT_00475488 = (uint *)((int)DAT_00475488 + uVar5);
    *puVar4 = uVar5 | 2;
    _DAT_00475420 = _DAT_00475420 + 1;
    _DAT_00475424 = _DAT_00475424 + (uVar5 - 4);
    FUN_004035a8();
    return puVar4 + 1;
  }
  FUN_00401ff8(uVar5);
  puVar4 = (uint *)0x0;
  *in_FS_OFFSET = uStack_24;
  if (DAT_00475045 != '\0') {
    uStack_24 = 0x40225f;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00475434);
  }
  return puVar4;
}


