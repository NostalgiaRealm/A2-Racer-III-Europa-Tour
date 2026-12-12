
/* ==== FUN_0040ddb0 @ 0040ddb0 ==== 
 * signature: undefined __cdecl FUN_0040ddb0(int param_1)
 * body: 0040ddb0-0040e0e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040ddb0(int param_1)

{
  int iVar1;
  int extraout_EAX;
  int iVar2;
  float *pfVar3;
  int unaff_EDI;
  float10 fVar4;
  
  iVar1 = FUN_004496d0(param_1,*(int *)(DAT_004e40e0 + 0x30 + param_1 * 0xc4));
  iVar2 = param_1;
  FUN_0040db70(param_1,iVar1);
  iVar2 = FUN_00413a50(extraout_EAX,0,iVar2);
  if (iVar2 == -1) {
    DAT_004a4a50 = 0;
LAB_0040dea9:
    DAT_004a4a5c = '\0';
  }
  else {
    fVar4 = FUN_004135f0(param_1,iVar2);
    if (fVar4 < (float10)DAT_004a4a54) {
      DAT_004a4a54 = (float)fVar4;
      DAT_004a4a60 = (float)fVar4;
    }
    iVar1 = FUN_00413a50(iVar2,0,unaff_EDI);
    if (iVar1 == -1) {
      DAT_004a4a50 = 0;
    }
    else {
      fVar4 = FUN_004135f0(param_1,iVar1);
      DAT_004a4a58 = iVar1;
      if (fVar4 < (float10)DAT_004a4a54) {
        DAT_004a4a54 = (float)fVar4;
      }
    }
    iVar2 = FUN_00413a50(iVar2,1,unaff_EDI);
    if (iVar2 == -1) goto LAB_0040dea9;
    fVar4 = FUN_004135f0(param_1,iVar2);
    DAT_004a4a64 = iVar2;
    if (fVar4 < (float10)DAT_004a4a60) {
      DAT_004a4a60 = (float)fVar4;
    }
  }
  iVar2 = FUN_00413a50(extraout_EAX,2,unaff_EDI);
  if (iVar2 == -1) {
    DAT_004a4a74 = '\0';
  }
  else {
    fVar4 = FUN_004135f0(param_1,iVar2);
    if (fVar4 < (float10)_DAT_004a4a78) {
      _DAT_004a4a78 = (float)fVar4;
      _DAT_004a4a84 = (float)fVar4;
    }
    iVar1 = FUN_00413a50(iVar2,1,unaff_EDI);
    if (iVar1 == -1) {
      DAT_004a4a74 = '\0';
    }
    else {
      fVar4 = FUN_004135f0(param_1,iVar1);
      _DAT_004a4a7c = iVar1;
      if (fVar4 < (float10)_DAT_004a4a78) {
        _DAT_004a4a78 = (float)fVar4;
      }
    }
    iVar2 = FUN_00413a50(iVar2,2,unaff_EDI);
    if (iVar2 != -1) {
      fVar4 = FUN_004135f0(param_1,iVar2);
      _DAT_004a4a88 = iVar2;
      if (fVar4 < (float10)_DAT_004a4a84) {
        _DAT_004a4a84 = (float)fVar4;
      }
      goto LAB_0040df86;
    }
  }
  DAT_004a4a80 = 0;
LAB_0040df86:
  iVar2 = FUN_00413a50(extraout_EAX,1,unaff_EDI);
  if (iVar2 == -1) {
    DAT_004a4a68 = 0;
  }
  else {
    fVar4 = FUN_004135f0(param_1,iVar2);
    if (fVar4 < (float10)_DAT_004a4a6c) {
      _DAT_004a4a6c = (float)fVar4;
    }
    iVar1 = FUN_00413a50(iVar2,1,unaff_EDI);
    if (iVar1 == -1) {
      DAT_004a4a68 = 0;
    }
    else {
      fVar4 = FUN_004135f0(param_1,iVar1);
      _DAT_004a4a70 = iVar1;
      if (fVar4 < (float10)_DAT_004a4a6c) {
        _DAT_004a4a6c = (float)fVar4;
      }
    }
    if ((DAT_004a4a5c == '\0') && (iVar1 = FUN_00413a50(iVar2,0,unaff_EDI), iVar1 != -1)) {
      fVar4 = FUN_004135f0(param_1,iVar1);
      if (fVar4 < (float10)DAT_004a4a60) {
        DAT_004a4a60 = (float)fVar4;
      }
      DAT_004a4a5c = '\x01';
      DAT_004a4a64 = iVar1;
    }
    if ((DAT_004a4a74 == '\0') && (iVar2 = FUN_00413a50(iVar2,2,unaff_EDI), iVar2 != -1)) {
      fVar4 = FUN_004135f0(param_1,iVar2);
      _DAT_004a4a7c = iVar2;
      if ((float10)_DAT_004a4a78 <= fVar4) {
        DAT_004a4a74 = '\x01';
      }
      else {
        _DAT_004a4a78 = (float)fVar4;
        DAT_004a4a74 = '\x01';
      }
    }
  }
  pfVar3 = &DAT_004a4a54;
  do {
    if ((pfVar3[1] != -NAN) && (fVar4 = FUN_00413d10((int)pfVar3[1]), fVar4 < (float10)*pfVar3)) {
      *pfVar3 = (float)fVar4;
    }
    pfVar3 = pfVar3 + 3;
  } while ((int)pfVar3 < 0x4a4a90);
  return;
}


