
/* ==== FUN_004691b0 @ 004691b0 ==== 
 * signature: undefined __stdcall FUN_004691b0(void)
 * body: 004691b0-004692f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004691b0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_004645a0(DAT_0050b784);
  puVar3 = &DAT_00510a90;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00510a90 = 0x20;
  iVar2 = (**(code **)(*DAT_0050b784 + 0x54))(DAT_0050b784,&DAT_00510a90);
  if (iVar2 != 0) {
    FUN_00463f40(iVar2);
    FUN_00463cf0((byte *)s__s__d____unable_to_get_pixelform_0049db9c);
  }
  if (((byte)DAT_00510a94 & 0x20) == 0) {
    DAT_00510ae4 = 0;
    for (uVar1 = DAT_00510aa0; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510ae4 = DAT_00510ae4 + 1;
    }
    DAT_00510ab4 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510ab4 = DAT_00510ab4 + 1;
    }
    _DAT_00510ac4 = DAT_00510aa0;
    DAT_00510ad4 = 8 - DAT_00510ab4;
    DAT_00510ae8 = 0;
    for (uVar1 = DAT_00510aa4; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510ae8 = DAT_00510ae8 + 1;
    }
    DAT_00510ab8 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510ab8 = DAT_00510ab8 + 1;
    }
    _DAT_00510ac8 = DAT_00510aa4;
    DAT_00510ad8 = 8 - DAT_00510ab8;
    DAT_00510aec = 0;
    for (uVar1 = DAT_00510aa8; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510aec = DAT_00510aec + 1;
    }
    DAT_00510abc = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510abc = DAT_00510abc + 1;
    }
    _DAT_00510acc = DAT_00510aa8;
    DAT_00510adc = 8 - DAT_00510abc;
    DAT_00510ab0 = 1;
    return;
  }
  DAT_00510ab0 = 1;
  DAT_00510af4 = 0;
  return;
}


