
/* ==== FUN_0040fc50 @ 0040fc50 ==== 
 * signature: undefined4 __cdecl FUN_0040fc50(int param_1)
 * body: 0040fc50-0040ffb8
 */

undefined4 __cdecl FUN_0040fc50(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  
  iVar2 = FUN_004656f0(0x7a);
  if (((iVar2 != 0) && (DAT_004a4c12 == '\0')) && (DAT_004da50c == 1)) {
    DAT_004a4c12 = '\x01';
    puVar4 = &DAT_004a4aa8;
    piVar3 = &DAT_004a2760;
    do {
      if (*piVar3 != -1) {
        iVar2 = *piVar3 * 0xc4;
        puVar1 = (undefined4 *)(iVar2 + 0x90 + DAT_004e40e0);
        *puVar4 = *puVar1;
        puVar4[1] = puVar1[1];
        puVar4[2] = puVar1[2];
        *puVar1 = 0;
        *(undefined4 *)(iVar2 + 0x94 + DAT_004e40e0) = 0;
        *(undefined4 *)(iVar2 + 0x98 + DAT_004e40e0) = 0;
        *(undefined4 *)(iVar2 + 0x9c + DAT_004e40e0) = 0;
        *(undefined4 *)(iVar2 + 0xa0 + DAT_004e40e0) = 0;
        *(undefined4 *)(iVar2 + 0xa4 + DAT_004e40e0) = 0;
      }
      piVar3 = piVar3 + 0x2a;
      puVar4 = puVar4 + 3;
    } while ((int)piVar3 < 0x4a3b10);
    iVar2 = FUN_004656f0(0x7a);
    while (iVar2 != 0) {
      iVar2 = FUN_004656f0(0x7a);
    }
  }
  iVar2 = FUN_004656f0(0x7a);
  if ((iVar2 != 0) && (DAT_004a4c12 == '\x01')) {
    DAT_004a4c12 = '\0';
    puVar4 = &DAT_004a4aa8;
    piVar3 = &DAT_004a2760;
    do {
      if (*piVar3 != -1) {
        puVar1 = (undefined4 *)(DAT_004e40e0 + 0x90 + *piVar3 * 0xc4);
        *puVar1 = *puVar4;
        puVar1[1] = puVar4[1];
        puVar1[2] = puVar4[2];
      }
      piVar3 = piVar3 + 0x2a;
      puVar4 = puVar4 + 3;
    } while ((int)piVar3 < 0x4a2b50);
    iVar2 = FUN_004656f0(0x7a);
    while (iVar2 != 0) {
      iVar2 = FUN_004656f0(0x7a);
    }
  }
  piVar3 = (int *)FUN_004064c0(param_1);
  if (piVar3 == (int *)0xffffffff) {
    FUN_00463cf0((byte *)s___s___d__Given_racer_object_is_n_0048854c);
  }
  else if (DAT_004a4c12 == '\0') {
    FUN_00405e30(piVar3);
    FUN_0040a190((float)piVar3);
  }
  else {
    iVar2 = FUN_004656f0(0x70);
    if (iVar2 != 0) {
      FUN_0040fc30(0);
      *(undefined4 *)(&DAT_004a27e4 + (int)piVar3 * 0xa8) = 0;
      *(undefined4 *)(&DAT_004a27a8 + (int)piVar3 * 0xa8) = 0xc1200000;
    }
    iVar2 = FUN_004656f0(0x71);
    if (iVar2 != 0) {
      FUN_0040fc30(0x41200000);
    }
    iVar2 = FUN_004656f0(0x72);
    if (iVar2 != 0) {
      FUN_0040fc30(0x41a00000);
    }
    iVar2 = FUN_004656f0(0x73);
    if (iVar2 != 0) {
      FUN_0040fc30(0x41f00000);
    }
    iVar2 = FUN_004656f0(0x74);
    if (iVar2 != 0) {
      FUN_0040fc30(0x42200000);
    }
    iVar2 = FUN_004656f0(0x75);
    if (iVar2 != 0) {
      FUN_0040fc30(0x42480000);
    }
    iVar2 = FUN_004656f0(0x76);
    if (iVar2 != 0) {
      FUN_0040fc30(0x42700000);
    }
    iVar2 = FUN_004656f0(0x77);
    if (iVar2 != 0) {
      FUN_0040fc30(0x428c0000);
    }
    iVar2 = FUN_004656f0(0x78);
    if (iVar2 != 0) {
      FUN_0040fc30(0x42a00000);
    }
    iVar5 = param_1 * 0xc4;
    iVar2 = iVar5 + DAT_004e40e0;
    fVar6 = FUN_00449130(0x4e5de0);
    fVar6 = fVar6 * (float10)*(float *)(iVar2 + 0x98);
    *(float *)(iVar2 + 0x98) = (float)((float10)*(float *)(iVar2 + 0x98) - (fVar6 + fVar6));
    iVar2 = iVar5 + DAT_004e40e0;
    fVar6 = FUN_00449130(0x4e5de0);
    fVar6 = fVar6 * (float10)*(float *)(iVar2 + 0x90);
    *(float *)(iVar2 + 0x90) = (float)((float10)*(float *)(iVar2 + 0x90) - (fVar6 + fVar6));
    iVar5 = iVar5 + DAT_004e40e0;
    fVar6 = FUN_00449130(0x4e5de0);
    fVar6 = fVar6 * (float10)*(float *)(iVar5 + 0xa0);
    *(float *)(iVar5 + 0xa0) = (float)((float10)*(float *)(iVar5 + 0xa0) - (fVar6 + fVar6));
  }
  FUN_0041e270(param_1,1);
  FUN_00410880((int)piVar3);
  return 1;
}


