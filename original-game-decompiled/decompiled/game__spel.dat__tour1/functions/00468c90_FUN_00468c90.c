
/* ==== FUN_00468c90 @ 00468c90 ==== 
 * signature: uint __cdecl FUN_00468c90(undefined4 param_1, uint param_2)
 * body: 00468c90-00468e15
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00468c90(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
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
    uVar3 = DAT_0050b7c4 ^ param_2;
    if (((uVar3 & 0xff) == 0) && ((uVar3 & 0xffff00) == 0)) {
      uVar4 = 0;
      iVar2 = _DAT_00510a40;
      iVar5 = _DAT_00510a38;
      iVar6 = _DAT_00510a3c;
    }
    else {
      uVar4 = param_2 & 0xff;
      if (DAT_00510af8 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      iVar5 = (int)uVar4 >> ((byte)DAT_00510ad4 & 0x1f);
      uVar4 = param_2 >> 8 & 0xff;
      if (DAT_00510af8 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = param_2 >> 0x10 & 0xff;
      iVar6 = (int)uVar4 >> ((byte)DAT_00510ad8 & 0x1f);
      if (DAT_00510af8 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      iVar2 = (int)uVar1 >> ((byte)DAT_00510adc & 0x1f);
      uVar4 = (param_2 >> 0x18) >> ((byte)DAT_00510ae0 & 0x1f);
    }
    if ((((iVar5 == _DAT_00510a38) && (iVar6 == _DAT_00510a3c)) && (iVar2 == _DAT_00510a40)) &&
       (((uVar3 & 0xff) == 0 && ((uVar3 & 0xffff00) == 0)))) {
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    return (uVar4 << ((byte)DAT_00510af0 & 0x1f)) + (iVar2 << ((byte)DAT_00510aec & 0x1f)) +
           (iVar6 << ((byte)DAT_00510ae8 & 0x1f)) + (iVar5 << ((byte)DAT_00510ae4 & 0x1f));
  }
  return param_2;
}


