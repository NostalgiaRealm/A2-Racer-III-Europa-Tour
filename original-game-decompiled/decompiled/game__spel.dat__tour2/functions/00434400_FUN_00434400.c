
/* ==== FUN_00434400 @ 00434400 ==== 
 * signature: undefined __cdecl FUN_00434400(float param_1)
 * body: 00434400-0043483a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00434400(float param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
  
  bVar3 = FUN_00431e40();
  _DAT_004da714 = *(undefined4 *)(DAT_004e40e0 + (int)param_1 * 0xc4 + 0x98);
  if ((bVar3 & 0x20) == 0) {
    iVar4 = FUN_004656f0(0x20);
    DAT_004da864 = 0;
    if (iVar4 != 0) goto LAB_00434462;
  }
  else {
LAB_00434462:
    DAT_004da864 = 1;
  }
  if ((bVar3 & 0x10) == 0) {
    FUN_00433ab0(param_1,0);
  }
  else {
    FUN_00433ab0(param_1,1);
    bVar3 = bVar3 | 4;
  }
  fVar2 = DAT_004da6ec;
  if (DAT_004da4d4 == 1) {
    if ((bVar3 & 4) == 0) {
      if ((bVar3 & 8) == 0) {
        DAT_004da6ec = 20.0;
        DAT_004da85c = 0;
        goto LAB_00434605;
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
    else if (DAT_004da6ec < 40.0) {
      DAT_004da6ec = DAT_004da6ec + 5.0;
    }
    else {
      DAT_004da6ec = 40.0;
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
      fVar5 = FUN_00449130(0x4e5de0);
      fVar5 = fVar5 * (float10)70.0 + (float10)fVar2;
      DAT_004da6ec = (float)fVar5;
      if ((float10)100.0 < fVar5) {
        DAT_004da6ec = 100.0;
      }
    }
    if ((bVar3 & 8) == 0) {
      _DAT_004da874 = 0;
    }
    else {
      FUN_00449130(0x4e5de0);
      lVar6 = __ftol();
      _DAT_004da874 = (int)lVar6;
      if (100 < _DAT_004da874) {
        _DAT_004da874 = 100;
      }
    }
    fVar2 = _DAT_004da6e8;
    if (DAT_004da4d4 != 1) {
      param_1 = _DAT_004da6e8;
      fVar1 = 1.0 - ABS(_DAT_004da6e8) * 0.01;
      fVar1 = fVar1 + fVar1;
      if ((bVar3 & 1) != 0) {
        if (0.0 < _DAT_004da6e8) {
          _DAT_004da6e8 = 0.0;
          return;
        }
        if (_DAT_004da6e8 == 0.0) {
          param_1 = -15.0;
        }
        fVar5 = FUN_00449130(0x4e5de0);
        fVar5 = (float10)param_1 - fVar5 * (float10)fVar1 * (float10)200.0;
        _DAT_004da6e8 = (float)fVar5;
        if (fVar5 < (float10)-100.0) {
          _DAT_004da6e8 = -100.0;
          return;
        }
        return;
      }
      if ((bVar3 & 2) == 0) {
        if (0.0 < _DAT_004da6e8) {
          fVar5 = FUN_00449130(0x4e5de0);
          fVar5 = (float10)fVar2 - fVar5 * (float10)400.0;
          _DAT_004da6e8 = (float)fVar5;
          if (fVar5 < (float10)0.0) {
            _DAT_004da6e8 = 0.0;
            return;
          }
          return;
        }
        if (_DAT_004da6e8 < 0.0) {
          fVar5 = FUN_00449130(0x4e5de0);
          fVar5 = fVar5 * (float10)400.0 + (float10)fVar2;
          _DAT_004da6e8 = (float)fVar5;
          if ((float10)0.0 < fVar5) {
            _DAT_004da6e8 = 0.0;
            return;
          }
          return;
        }
        return;
      }
      if (_DAT_004da6e8 < 0.0) {
        _DAT_004da6e8 = 0.0;
        return;
      }
      if (_DAT_004da6e8 == 0.0) {
        param_1 = 15.0;
      }
      fVar5 = FUN_00449130(0x4e5de0);
      fVar5 = fVar5 * (float10)fVar1 * (float10)200.0 + (float10)param_1;
      _DAT_004da6e8 = (float)fVar5;
      if ((float10)100.0 < fVar5) {
        _DAT_004da6e8 = 100.0;
        return;
      }
      return;
    }
  }
LAB_00434605:
  if ((bVar3 & 1) == 0) {
    if ((bVar3 & 2) == 0) {
      _DAT_004da6e8 = 30.0;
      return;
    }
    if (_DAT_004da6e8 < 30.0) {
      _DAT_004da6e8 = 30.0;
      return;
    }
    if (_DAT_004da6e8 < 60.0) {
      _DAT_004da6e8 = _DAT_004da6e8 + 2.0;
      return;
    }
    return;
  }
  if (30.0 < _DAT_004da6e8) {
    _DAT_004da6e8 = 30.0;
    return;
  }
  if (_DAT_004da6e8 == 0.0) {
    _DAT_004da6e8 = 0.0;
    return;
  }
  _DAT_004da6e8 = _DAT_004da6e8 - 2.0;
  return;
}


