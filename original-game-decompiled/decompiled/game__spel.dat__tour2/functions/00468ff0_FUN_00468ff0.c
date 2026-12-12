
/* ==== FUN_00468ff0 @ 00468ff0 ==== 
 * signature: undefined __cdecl FUN_00468ff0(uint param_1, int param_2, short * param_3)
 * body: 00468ff0-004691aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00468ff0(uint param_1,int param_2,short *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar4;
  byte bVar3;
  
  if (DAT_00510ab0 == 0) {
    FUN_00463cf0((byte *)s__s__d____error_please_use_get_xv_0049db14);
  }
  bVar2 = (byte)DAT_00510ae8;
  bVar3 = (byte)DAT_00510aec;
  if (param_2 == 8) {
    if (DAT_0049baa8 == 8) {
      *(undefined1 *)param_3 = (undefined1)param_1;
      return;
    }
    if (DAT_0049baa8 == 0x10) {
      *param_3 = ((ushort)(*(byte *)(DAT_0051072c + 2 + param_1 * 4) >> ((byte)DAT_00510adc & 0x1f))
                 << (bVar3 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_0051072c + 1 + param_1 * 4) >> ((byte)DAT_00510ad8 & 0x1f))
                 << (bVar2 & 0x1f)) +
                 ((ushort)(*(byte *)(DAT_0051072c + param_1 * 4) >> ((byte)DAT_00510ad4 & 0x1f)) <<
                 ((byte)DAT_00510ae4 & 0x1f));
      return;
    }
    if (DAT_0049baa8 == 0x18) {
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(DAT_0051072c + param_1 * 4);
      *(undefined1 *)((int)param_3 + 1) = *(undefined1 *)(DAT_0051072c + 1 + param_1 * 4);
      *(undefined1 *)param_3 = *(undefined1 *)(DAT_0051072c + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_0049baa8 == 8) {
      FUN_00463cf0((byte *)s_not_yet_supported_0049db4c);
      return;
    }
    if (DAT_0049baa8 == 0x10) {
      *param_3 = (short)param_1;
      return;
    }
    if (DAT_0049baa8 == 0x18) {
      uVar1 = _DAT_00510ac8 & param_1;
      uVar4 = _DAT_00510acc & param_1;
      *(char *)(param_3 + 1) =
           (char)((int)(_DAT_00510ac4 & param_1) >> ((byte)DAT_00510ae4 & 0x1f)) <<
           ((byte)DAT_00510ad4 & 0x1f);
      *(char *)((int)param_3 + 1) =
           (char)((int)uVar1 >> (bVar2 & 0x1f)) << ((byte)DAT_00510ad8 & 0x1f);
      *(char *)param_3 = (char)((int)uVar4 >> (bVar3 & 0x1f)) << ((byte)DAT_00510adc & 0x1f);
      return;
    }
  }
  else if (param_2 == 0x18) {
    if (DAT_0049baa8 == 0x10) {
      uVar1 = FUN_00468b50(param_1);
      *param_3 = (short)uVar1;
      return;
    }
    FUN_00463cf0((byte *)s__s___d___Translation_from_24_bit_0049db60);
    return;
  }
  return;
}


