
/* ==== FUN_00433f7d @ 00433f7d ==== 
 * signature: undefined __fastcall FUN_00433f7d(undefined4 param_1, int param_2)
 * body: 00433f7d-00433f7f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00433f7d(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  float fVar5;
  char in_AL;
  byte bVar6;
  int iVar7;
  char cVar8;
  int unaff_EBX;
  uint uVar9;
  undefined4 unaff_EDI;
  float10 fVar10;
  longlong lVar11;
  int unaff_retaddr;
  float fStack00000004;
  float fStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  float fStack0000001c;
  
  bVar6 = in_AL + (char)((uint)param_2 >> 8);
  cVar8 = (char)((uint)param_1 >> 8);
  *(char *)(param_2 + 0x3e) = *(char *)(param_2 + 0x3e) + cVar8;
  *(char *)(param_2 + 0x3e) = *(char *)(param_2 + 0x3e) + cVar8;
  *(char *)(param_2 + -0x75ffbcc2) = *(char *)(param_2 + -0x75ffbcc2) + (char)param_1;
  uVar9 = unaff_EBX + 5;
  pbVar1 = (byte *)(unaff_EBX + -0x17aceb0f);
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar6;
  *(int *)(unaff_EBX + 0x24448bdd) = *(int *)(unaff_EBX + 0x24448bdd) + -1;
  bVar4 = (byte)unaff_EDI + 0x75;
  iVar7 = (int)&DAT_004e40e0 +
          (uint)((byte)unaff_EDI < 0x8b || bVar4 < CARRY1(bVar3,bVar6)) +
          CONCAT31((int3)((uint)unaff_EDI >> 8),bVar4 - CARRY1(bVar3,bVar6));
  puVar2 = (undefined4 *)(param_2 + 0x90 + iVar7 * 0xc4);
  uStack0000000c = *puVar2;
  uStack00000010 = puVar2[1];
  _DAT_004da714 = puVar2[2];
  DAT_004da864 = ((int)(char)uVar9 & 0x20U) >> 5;
  uStack00000014 = _DAT_004da714;
  FUN_00433ab0(iVar7,(uint)((uVar9 & 0x10) != 0));
  if ((uVar9 & 0x40) != 0) {
    FUN_004362d0(s_HORN2_0049314c,0,unaff_retaddr);
  }
  if (DAT_004da4d4 == 1) {
    if ((uVar9 & 4) == 0) {
      if ((uVar9 & 8) == 0) {
        DAT_004da6ec = 20.0;
        DAT_004da85c = 0;
        goto LAB_0043419b;
      }
      if (DAT_004da6ec <= 20.0) {
        if (DAT_004da6ec <= 0.0) {
          DAT_004da6ec = 0.0;
        }
        else {
          DAT_004da6ec = DAT_004da6ec - 10.0;
        }
      }
      else {
        DAT_004da6ec = 10.0;
      }
    }
    else if (40.0 <= DAT_004da6ec) {
      DAT_004da6ec = 40.0;
    }
    else {
      DAT_004da6ec = DAT_004da6ec + 5.0;
    }
    if (DAT_004da85c == 1) {
      DAT_004da6ec = 20.0;
    }
  }
  else {
    fStack0000001c = DAT_004da6ec;
    if ((uVar9 & 4) == 0) {
      DAT_004da6ec = 0.0;
    }
    else {
      fVar10 = FUN_00449130(0x4e5de0);
      fVar10 = fVar10 * (float10)300.0 + (float10)fStack0000001c;
      DAT_004da6ec = (float)fVar10;
      if ((float10)100.0 < fVar10) {
        DAT_004da6ec = 100.0;
      }
    }
    fStack0000001c = (float)_DAT_004da874;
    if ((uVar9 & 8) == 0) {
      _DAT_004da874 = 0;
    }
    else {
      FUN_00449130(0x4e5de0);
      lVar11 = __ftol();
      _DAT_004da874 = (int)lVar11;
      if (100 < _DAT_004da874) {
        _DAT_004da874 = 100;
      }
    }
    DAT_004da878 = 1;
    if (DAT_004da4d4 != 1) {
      fStack00000004 = _DAT_004da6e8;
      fVar5 = ABS(*(float *)(DAT_004e40e0 + 0x98 + DAT_004da8a0 * 0xc4));
      fStack0000001c = 100.0 - (fVar5 + fVar5);
      if (fStack0000001c < 50.0) {
        fStack0000001c = 50.0;
      }
      fStack00000008 = 1.0 - *(float *)(DAT_004e40e0 + 0x98 + DAT_004da8a0 * 0xc4) * 0.007142857;
      if ((uVar9 & 1) != 0) {
        if (0.0 < _DAT_004da6e8) {
          _DAT_004da6e8 = 0.0;
          return;
        }
        fVar10 = FUN_00449130(0x4e5de0);
        _DAT_004da6e8 =
             (float)((float10)fStack00000004 - fVar10 * (float10)fStack00000008 * (float10)200.0);
        if (-fStack0000001c <= _DAT_004da6e8) {
          return;
        }
        _DAT_004da6e8 = -fStack0000001c;
        return;
      }
      if ((uVar9 & 2) == 0) {
        if (0.0 < _DAT_004da6e8) {
          fVar10 = FUN_00449130(0x4e5de0);
          fVar10 = (float10)fStack00000004 - fVar10 * (float10)400.0;
          _DAT_004da6e8 = (float)fVar10;
          if ((float10)0.0 <= fVar10) {
            return;
          }
          _DAT_004da6e8 = 0.0;
          return;
        }
        if (_DAT_004da6e8 < 0.0) {
          fVar10 = FUN_00449130(0x4e5de0);
          fVar10 = fVar10 * (float10)400.0 + (float10)fStack00000004;
          _DAT_004da6e8 = (float)fVar10;
          if ((float10)0.0 < fVar10) {
            _DAT_004da6e8 = 0.0;
            return;
          }
          return;
        }
        DAT_004da878 = 1;
        return;
      }
      if (_DAT_004da6e8 < 0.0) {
        _DAT_004da6e8 = 0.0;
        return;
      }
      fVar10 = FUN_00449130(0x4e5de0);
      fVar10 = fVar10 * (float10)fStack00000008 * (float10)200.0 + (float10)fStack00000004;
      _DAT_004da6e8 = (float)fVar10;
      if (fVar10 <= (float10)fStack0000001c) {
        return;
      }
      _DAT_004da6e8 = fStack0000001c;
      return;
    }
  }
LAB_0043419b:
  if ((uVar9 & 1) == 0) {
    if ((uVar9 & 2) != 0) {
      if (_DAT_004da6e8 < 30.0) {
        _DAT_004da6e8 = 30.0;
        return;
      }
      if (60.0 <= _DAT_004da6e8) {
        return;
      }
      _DAT_004da6e8 = _DAT_004da6e8 + 2.0;
      return;
    }
  }
  else if (_DAT_004da6e8 <= 30.0) {
    if (_DAT_004da6e8 == 0.0) {
      _DAT_004da6e8 = 0.0;
      return;
    }
    _DAT_004da6e8 = _DAT_004da6e8 - 2.0;
    return;
  }
  _DAT_004da6e8 = 30.0;
  return;
}


