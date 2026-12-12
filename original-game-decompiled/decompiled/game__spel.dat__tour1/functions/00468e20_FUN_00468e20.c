
/* ==== FUN_00468e20 @ 00468e20 ==== 
 * signature: uint __cdecl FUN_00468e20(uint param_1, uint param_2)
 * body: 00468e20-00468fbe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00468e20(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_ESI;
  int iVar5;
  int iVar6;
  
  if (DAT_00510ab0 == 0) {
    FUN_00463cf0((byte *)s__s__d____error_please_use_get_xv_0049db14);
  }
  switch(param_2) {
  case 8:
    if (DAT_0049baa8 == 8) {
      return param_1;
    }
    if (DAT_0049baa8 == 0x10) {
      uVar4 = (uint)*(byte *)(DAT_0051072c + param_1 * 4);
      if (DAT_00510af8 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = (uint)*(byte *)(DAT_0051072c + 1 + param_1 * 4);
      if (DAT_00510af8 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = (uint)*(byte *)(DAT_0051072c + 2 + param_1 * 4);
      if (DAT_00510af8 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      iVar5 = (int)uVar4 >> ((byte)DAT_00510ad4 & 0x1f);
      iVar6 = (int)uVar1 >> ((byte)DAT_00510ad8 & 0x1f);
      iVar3 = (int)uVar2 >> ((byte)DAT_00510adc & 0x1f);
      if ((((param_1 != DAT_0049cf40) && (iVar5 == _DAT_00510a38)) && (iVar6 == _DAT_00510a3c)) &&
         (iVar3 == _DAT_00510a40)) {
        iVar5 = _DAT_00510a38 + 1;
      }
      return (iVar3 << ((byte)DAT_00510aec & 0x1f)) + (iVar6 << ((byte)DAT_00510ae8 & 0x1f)) +
             (iVar5 << ((byte)DAT_00510ae4 & 0x1f));
    }
    if (DAT_0049baa8 == 0x18) {
      return (uint)CONCAT21(CONCAT11(*(undefined1 *)(DAT_0051072c + param_1 * 4),
                                     *(undefined1 *)(DAT_0051072c + 1 + param_1 * 4)),
                            *(undefined1 *)(DAT_0051072c + 2 + param_1 * 4));
    }
    break;
  case 0x10:
    if (DAT_0049baa8 == 8) {
      FUN_00463cf0((byte *)s_not_yet_supported_0049db4c);
      return param_2;
    }
    if (DAT_0049baa8 == 0x10) {
      return param_1;
    }
    if (DAT_0049baa8 == 0x18) {
      return param_1;
    }
    break;
  case 0x18:
    uVar4 = FUN_00468b50(param_1);
    return (int)(short)uVar4;
  case 0x20:
    uVar4 = FUN_00468c90(param_1,unaff_ESI);
    return (int)(short)uVar4;
  }
  return 0;
}


