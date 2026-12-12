
/* ==== FUN_00469300 @ 00469300 ==== 
 * signature: undefined __cdecl FUN_00469300(undefined4 param_1, byte param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7, uint param_8)
 * body: 00469300-0046945a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00469300(undefined4 param_1,byte param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7,uint param_8)

{
  uint uVar1;
  
  if ((param_2 & 0x20) == 0) {
    _DAT_00510ac0 = 0;
    DAT_00510ae4 = 0;
    for (uVar1 = param_5; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510ae4 = DAT_00510ae4 + 1;
    }
    DAT_00510ab4 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510ab4 = DAT_00510ab4 + 1;
    }
    _DAT_00510ac4 = param_5;
    DAT_00510ad4 = 8 - DAT_00510ab4;
    DAT_00510ae8 = 0;
    for (uVar1 = param_6; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510ae8 = DAT_00510ae8 + 1;
    }
    DAT_00510ab8 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510ab8 = DAT_00510ab8 + 1;
    }
    _DAT_00510ac8 = param_6;
    DAT_00510ad8 = 8 - DAT_00510ab8;
    DAT_00510aec = 0;
    for (uVar1 = param_7; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510aec = DAT_00510aec + 1;
    }
    DAT_00510abc = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00510abc = DAT_00510abc + 1;
    }
    DAT_00510adc = 8 - DAT_00510abc;
    _DAT_00510acc = param_7;
    if ((param_2 & 1) != 0) {
      DAT_00510af0 = 0;
      for (uVar1 = param_8; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
        DAT_00510af0 = DAT_00510af0 + 1;
      }
      for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
        _DAT_00510ac0 = _DAT_00510ac0 + 1;
      }
      DAT_00510ae0 = 8 - _DAT_00510ac0;
      _DAT_00510ad0 = param_8;
      FUN_00463b40((byte *)s_RGBA___d__d__d__d_0049dbd8);
      return;
    }
    DAT_00510af0 = 0x20;
    _DAT_00510ac0 = 0;
    DAT_00510ae0 = 0;
    _DAT_00510ad0 = 0;
    FUN_00463b40((byte *)s_RGB___d__d__d_0049dbc8);
  }
  return;
}


