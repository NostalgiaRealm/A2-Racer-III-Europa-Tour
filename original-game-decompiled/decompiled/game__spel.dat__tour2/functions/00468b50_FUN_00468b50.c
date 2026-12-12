
/* ==== FUN_00468b50 @ 00468b50 ==== 
 * signature: uint __cdecl FUN_00468b50(uint param_1)
 * body: 00468b50-00468c89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00468b50(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_00510ab0 == 0) {
    FUN_00463cf0((byte *)s__s__d____error_please_use_get_xv_0049db14);
  }
  if (DAT_0049baa8 == 8) {
    FUN_00463cf0((byte *)s__s___d___Translation_from_24_bit_0049dacc);
  }
  else if ((DAT_0049baa8 == 0x10) || (DAT_0049baa8 == 0x18)) {
    iVar3 = _DAT_00510a40;
    iVar5 = _DAT_00510a38;
    iVar6 = _DAT_00510a3c;
    if (param_1 != DAT_0050b7c4) {
      uVar4 = param_1 & 0xff;
      if (DAT_00510af8 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = param_1 >> 8 & 0xff;
      if (DAT_00510af8 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = param_1 >> 0x10 & 0xff;
      if (DAT_00510af8 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      iVar3 = (int)uVar2 >> ((byte)DAT_00510adc & 0x1f);
      iVar5 = (int)uVar4 >> ((byte)DAT_00510ad4 & 0x1f);
      iVar6 = (int)uVar1 >> ((byte)DAT_00510ad8 & 0x1f);
    }
    if ((((iVar5 == _DAT_00510a38) && (iVar6 == _DAT_00510a3c)) && (iVar3 == _DAT_00510a40)) &&
       (param_1 != DAT_0050b7c4)) {
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    return (iVar3 << ((byte)DAT_00510aec & 0x1f)) + (iVar6 << ((byte)DAT_00510ae8 & 0x1f)) +
           (iVar5 << ((byte)DAT_00510ae4 & 0x1f));
  }
  return param_1;
}


