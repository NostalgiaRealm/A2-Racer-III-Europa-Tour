
/* ==== FUN_00432700 @ 00432700 ==== 
 * signature: undefined __stdcall FUN_00432700(void)
 * body: 00432700-00432ac8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00432700(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  undefined4 local_80 [16];
  float local_40 [16];
  
  if (DAT_004da50c == 0) goto LAB_0043298a;
  iVar1 = FUN_004656f0(0x51);
  if (iVar1 != 0) {
    FUN_0043b7d0(DAT_004da8a0,DAT_004da8a0);
  }
  iVar1 = FUN_004656f0(0x57);
  if (iVar1 != 0) {
    FUN_0043b720(DAT_004da8a0,DAT_004da8a0);
  }
  iVar1 = FUN_004656f0(0x45);
  if (iVar1 != 0) {
    FUN_0043b880(DAT_004da8a0,DAT_004da8a0);
  }
  iVar1 = FUN_004656f0(0x41);
  if (iVar1 != 0) {
    FUN_0043b930(DAT_004da8a0,DAT_004da8a0);
  }
  iVar1 = FUN_004656f0(0x53);
  if (iVar1 != 0) {
    FUN_0043b670(DAT_004da8a0,DAT_004da8a0);
  }
  if (DAT_004da50c == 0) goto LAB_0043298a;
  iVar1 = FUN_004656f0(0x4d);
  if (iVar1 != 0) {
    iVar1 = FUN_004656f0(0x4d);
    while (iVar1 != 0) {
      iVar1 = FUN_004656f0(0x4d);
    }
    DAT_004da534 = DAT_004da534 + 1;
    if (DAT_004da534 < 7) {
      iVar1 = DAT_004da8a0;
      if (DAT_004da534 != 6) goto LAB_004327f8;
    }
    else {
      DAT_004da534 = 0;
LAB_004327f8:
      iVar1 = (&DAT_004a2760)[DAT_004da534 * 0x2a];
    }
    FUN_004221c0(iVar1);
  }
  iVar1 = FUN_004656f0(0x6b);
  if (iVar1 != 0) {
    _DAT_00492c48 = _DAT_00492c48 * 1.1;
    if (_DAT_00492c48 <= 0.0) {
      _DAT_00492c48 = 0.01;
    }
    puVar2 = (undefined4 *)
             FUN_004589f0(local_40,0.5 / _DAT_00492c48,12500.0,_DAT_00492c48 * 3.1415927);
    puVar3 = local_80;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = local_80;
    puVar3 = &DAT_0050b424;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar1 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,3,&DAT_0050b424);
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
    }
  }
  iVar1 = FUN_004656f0(0x6d);
  if (iVar1 != 0) {
    _DAT_00492c48 = _DAT_00492c48 * 0.9090909;
    if (_DAT_00492c48 <= 0.0) {
      _DAT_00492c48 = -0.01;
    }
    puVar2 = (undefined4 *)
             FUN_004589f0(local_40,0.5 / _DAT_00492c48,12500.0,_DAT_00492c48 * 3.1415927);
    puVar3 = local_80;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = local_80;
    puVar3 = &DAT_0050b424;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar1 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,3,&DAT_0050b424);
    if (iVar1 != 0) {
      FUN_0045ea60(iVar1);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
    }
  }
LAB_0043298a:
  iVar1 = FUN_004656f0(0x11);
  if ((((iVar1 != 0) && (iVar1 = FUN_004656f0(0x20), iVar1 != 0)) &&
      (iVar1 = FUN_004656f0(0x54), iVar1 != 0)) && ((&DAT_004d91c4)[DAT_004da458 * 0x24] == 0)) {
    DAT_0048e224 = 0x2c;
    FUN_0042ecb0(0xb,100000,unaff_EDI);
  }
  iVar1 = FUN_004656f0(0x11);
  if (((iVar1 != 0) && (iVar1 = FUN_004656f0(0x20), iVar1 != 0)) &&
     (iVar1 = FUN_004656f0(0x49), iVar1 != 0)) {
    DAT_0048e224 = 0x2e;
    DAT_004da528 = 1;
  }
  iVar1 = FUN_004656f0(0x44);
  if (iVar1 != 0) {
    DAT_004da4e4 = DAT_004da4e4 + 1;
    if (3 < DAT_004da4e4) {
      DAT_004da4e4 = 0;
    }
    iVar1 = FUN_004656f0(0x44);
    while (iVar1 != 0) {
      iVar1 = FUN_004656f0(0x44);
    }
  }
  iVar1 = FUN_004656f0(0x1b);
  if (((iVar1 != 0) && (DAT_004da460 != 6)) && (DAT_004da460 != 3)) {
    DAT_004da498 = 2;
  }
  iVar1 = FUN_004656f0(0x50);
  if (((iVar1 != 0) && (DAT_004da460 != 6)) && (DAT_004da460 != 3)) {
    DAT_004da498 = 1;
  }
  return;
}


