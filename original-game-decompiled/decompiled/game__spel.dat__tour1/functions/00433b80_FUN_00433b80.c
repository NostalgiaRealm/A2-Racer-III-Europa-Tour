
/* ==== FUN_00433b80 @ 00433b80 ==== 
 * signature: undefined4 __cdecl FUN_00433b80(float param_1)
 * body: 00433b80-00433f7c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00433b80(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
  
  iVar4 = (int)param_1 * 0xc4;
  iVar3 = *(int *)(iVar4 + 0x1c + DAT_004e40e0);
  iVar1 = *(int *)(iVar4 + 0x20 + DAT_004e40e0);
  if (iVar3 != iVar1) {
    iVar2 = FUN_00408b70(iVar3,iVar1);
    iVar3 = *(int *)(iVar4 + 0x20 + DAT_004e40e0);
    iVar1 = *(int *)(iVar4 + 0x1c + DAT_004e40e0);
    if (iVar2 == 1) {
      iVar3 = FUN_00448d30(iVar1,iVar3);
      DAT_004da8f0 = DAT_004da8f0 + iVar3;
    }
    else {
      iVar3 = FUN_00448d30(iVar1,iVar3);
      DAT_004da8f0 = DAT_004da8f0 - iVar3;
    }
  }
  iVar3 = DAT_004e40e0;
  lVar6 = __ftol();
  DAT_004da8ac = (undefined4)lVar6;
  iVar3 = iVar4 + iVar3;
  DAT_004da8c4 = *(undefined4 *)(iVar3 + 0x1c);
  iVar2 = *(int *)(iVar3 + 0xc);
  iVar1 = DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8;
  DAT_004da8c8 = *(undefined4 *)(DAT_0050af00 + iVar2 + 0x50 + iVar2 * 0xa8);
  DAT_004da8cc = *(undefined4 *)(iVar1 + 4);
  DAT_004da8d0 = *(undefined4 *)(iVar1 + 8);
  FUN_00445ee0(iVar3);
  FUN_00434a20();
  FUN_00433790();
  FUN_00435a80();
  __ftol();
  iVar3 = FUN_00417b80();
  FUN_0041be10(&DAT_004da818,iVar3);
  FUN_00448be0((int)param_1);
  FUN_0040a3b0();
  FUN_0041e240(DAT_004da8a0,DAT_004da878);
  if (DAT_004da8e4 == 0) {
    if (DAT_004da8d8 != 0) {
      if (DAT_004da480 != 0) {
        switch(DAT_004d91a8) {
        case 1:
          FUN_00433fa0(param_1);
          break;
        case 2:
          FUN_00434400(param_1);
          break;
        case 3:
          FUN_00434840(param_1);
          break;
        case 4:
          break;
        default:
          FUN_00463cf0((byte *)s__handle_player_car___s__d____Inv_00493110);
        }
        __ftol();
        FUN_0042c3e0();
        switch(DAT_004d91a8) {
        case 1:
        case 2:
          _DAT_004da854 = 0x40400000;
          _DAT_004a4f14 = 0x40a00000;
          _DAT_004a4f00 = 0x41c80000;
          break;
        case 3:
        case 4:
          _DAT_004da854 = 0x40400000;
          _DAT_004a4f14 = 0x40400000;
          _DAT_004a4f00 = 0x41a00000;
        }
        if (DAT_004da4d4 == 0) {
          FUN_00416e80((int)param_1,_DAT_004da6e8,DAT_004da6ec,(float)_DAT_004da874);
        }
        else {
          __ftol();
          FUN_004731e0();
          FUN_004657d0(0,10,0x1ae,(byte *)s__3_3f_00493144);
        }
        FUN_0041e7d0((int)param_1);
        fVar5 = FUN_00449130(0x4e5de0);
        DAT_004da8f4 = (float)(fVar5 + (float10)DAT_004da8f4);
      }
      return 1;
    }
    _DAT_004a58c8 = 0;
    DAT_004a4f04 = 0;
    *(undefined4 *)(DAT_004e40e0 + 0x90 + DAT_004da8a0 * 0xc4) = 0;
    *(undefined4 *)(DAT_004e40e0 + 0x94 + DAT_004da8a0 * 0xc4) = 0;
    *(undefined4 *)(DAT_004e40e0 + 0x98 + DAT_004da8a0 * 0xc4) = 0;
    *(undefined4 *)(DAT_004e40e0 + 0xa0 + DAT_004da8a0 * 0xc4) = 0;
    return 1;
  }
  FUN_00408bc0(DAT_004da8a0);
  *(undefined4 *)(DAT_004e40e0 + 0x90 + DAT_004da8a0 * 0xc4) = 0;
  *(undefined4 *)(DAT_004e40e0 + 0x94 + DAT_004da8a0 * 0xc4) = 0;
  _DAT_004a58c8 = 0;
  DAT_004a4f04 = 0;
  *(undefined4 *)(DAT_0050af00 + *(int *)(iVar4 + 0xc + DAT_004e40e0) * 0xa9 + 0x7c) = 0;
  return 1;
}


