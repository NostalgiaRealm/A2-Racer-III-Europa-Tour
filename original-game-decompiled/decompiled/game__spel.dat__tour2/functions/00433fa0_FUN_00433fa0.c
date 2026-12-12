
/* ==== FUN_00433fa0 @ 00433fa0 ==== 
 * signature: undefined __cdecl FUN_00433fa0(float param_1)
 * body: 00433fa0-004343f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00433fa0(float param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int unaff_EBX;
  float10 fVar4;
  longlong lVar5;
  
  bVar3 = FUN_00431e40();
  _DAT_004da714 = *(undefined4 *)(DAT_004e40e0 + (int)param_1 * 0xc4 + 0x98);
  DAT_004da864 = ((int)(char)bVar3 & 0x20U) >> 5;
  FUN_00433ab0(param_1,(uint)((bVar3 & 0x10) != 0));
  if ((bVar3 & 0x40) != 0) {
    FUN_004362d0(s_HORN2_0049314c,0,unaff_EBX);
  }
  fVar2 = DAT_004da6ec;
  if (DAT_004da4d4 == 1) {
    if ((bVar3 & 4) == 0) {
      if ((bVar3 & 8) == 0) {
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
    if ((bVar3 & 4) == 0) {
      DAT_004da6ec = 0.0;
    }
    else {
      fVar4 = FUN_00449130(0x4e5de0);
      fVar4 = fVar4 * (float10)300.0 + (float10)fVar2;
      DAT_004da6ec = (float)fVar4;
      if ((float10)100.0 < fVar4) {
        DAT_004da6ec = 100.0;
      }
    }
    if ((bVar3 & 8) == 0) {
      _DAT_004da874 = 0;
    }
    else {
      FUN_00449130(0x4e5de0);
      lVar5 = __ftol();
      _DAT_004da874 = (int)lVar5;
      if (100 < _DAT_004da874) {
        _DAT_004da874 = 100;
      }
    }
    fVar2 = _DAT_004da6e8;
    DAT_004da878 = 1;
    if (DAT_004da4d4 != 1) {
      fVar1 = ABS(*(float *)(DAT_004e40e0 + 0x98 + DAT_004da8a0 * 0xc4));
      param_1 = 100.0 - (fVar1 + fVar1);
      if (param_1 < 50.0) {
        param_1 = 50.0;
      }
      fVar1 = 1.0 - *(float *)(DAT_004e40e0 + 0x98 + DAT_004da8a0 * 0xc4) * 0.007142857;
      if ((bVar3 & 1) != 0) {
        if (0.0 < _DAT_004da6e8) {
          _DAT_004da6e8 = 0.0;
          return;
        }
        fVar4 = FUN_00449130(0x4e5de0);
        _DAT_004da6e8 = (float)((float10)fVar2 - fVar4 * (float10)fVar1 * (float10)200.0);
        if (-param_1 <= _DAT_004da6e8) {
          return;
        }
        _DAT_004da6e8 = -param_1;
        return;
      }
      if ((bVar3 & 2) == 0) {
        if (0.0 < _DAT_004da6e8) {
          fVar4 = FUN_00449130(0x4e5de0);
          fVar4 = (float10)fVar2 - fVar4 * (float10)400.0;
          _DAT_004da6e8 = (float)fVar4;
          if ((float10)0.0 <= fVar4) {
            return;
          }
          _DAT_004da6e8 = 0.0;
          return;
        }
        if (_DAT_004da6e8 < 0.0) {
          fVar4 = FUN_00449130(0x4e5de0);
          fVar4 = fVar4 * (float10)400.0 + (float10)fVar2;
          _DAT_004da6e8 = (float)fVar4;
          if ((float10)0.0 < fVar4) {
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
      fVar4 = FUN_00449130(0x4e5de0);
      fVar4 = fVar4 * (float10)fVar1 * (float10)200.0 + (float10)fVar2;
      _DAT_004da6e8 = (float)fVar4;
      if (fVar4 <= (float10)param_1) {
        return;
      }
      _DAT_004da6e8 = param_1;
      return;
    }
  }
LAB_0043419b:
  if ((bVar3 & 1) == 0) {
    if ((bVar3 & 2) != 0) {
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


