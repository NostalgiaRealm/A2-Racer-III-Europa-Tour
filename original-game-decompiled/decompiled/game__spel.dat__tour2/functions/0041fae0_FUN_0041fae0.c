
/* ==== FUN_0041fae0 @ 0041fae0 ==== 
 * signature: undefined __cdecl FUN_0041fae0(int param_1, undefined4 param_2, undefined1 param_3)
 * body: 0041fae0-0041fe0f
 */

void __cdecl FUN_0041fae0(int param_1,undefined4 param_2,undefined1 param_3)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  longlong lVar8;
  int local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 auStack_108 [2];
  float local_100 [17];
  undefined4 auStack_bc [15];
  undefined4 local_80 [17];
  float afStack_3c [15];
  
  iVar5 = param_1 * 0xc4;
  pfVar1 = (float *)(DAT_0050af00 + *(int *)(DAT_004e40e0 + 0xc + iVar5) * 0xa9 + 0x10);
  pfVar6 = local_100;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar6 = pfVar6 + 1;
  }
  puVar3 = (undefined4 *)((&DAT_004a7580)[DAT_004a75d0] * 0x160 + 0x14 + DAT_004e5eb8);
  puVar7 = local_80;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  pfVar1 = (float *)FUN_00459380(&local_140,(int)local_80);
  local_128 = *pfVar1;
  local_124 = pfVar1[1];
  local_120 = pfVar1[2];
  if (*(int *)(DAT_004e40e0 + 0x80 + iVar5) < 2) {
    FUN_00463cf0((byte *)s__s__d____object___d__doesn_t_hav_0048b63c);
  }
  uStack_110 = 0x3f800000;
  local_140 = 0;
  local_114 = 0x3f800000;
  local_118 = 0x3f800000;
  do {
    iVar2 = local_140;
    iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),local_140);
    iVar2 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),iVar2);
    pfVar1 = (float *)(DAT_0050af00 + iVar2 * 0xa9 + 0x78);
    FUN_00449130(0x4e5de0);
    lVar8 = __ftol();
    iStack_10c = (int)lVar8;
    iVar4 = iVar4 * 0xa9;
    *pfVar1 = (float)iStack_10c + *pfVar1;
    puVar3 = (undefined4 *)(iVar4 + 0x80 + DAT_0050af00);
    *puVar3 = local_118;
    puVar3[1] = local_114;
    puVar3[2] = uStack_110;
    FUN_00455810(DAT_0050af00 + iVar4);
    puVar3 = (undefined4 *)
             FUN_00459420(afStack_3c,local_100 + 1,(float *)(iVar4 + 0x10 + DAT_0050af00));
    puVar7 = auStack_bc;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    pfVar1 = (float *)FUN_00459380(auStack_108,(int)auStack_bc);
    fStack_130 = *pfVar1;
    fStack_12c = pfVar1[1];
    local_128 = pfVar1[2];
    fStack_13c = (ABS(fStack_130 * local_124 + fStack_12c * local_120 + local_128 * local_11c) - 0.6
                 ) * 12.0;
    if (fStack_13c < 0.0) {
      fStack_13c = 0.0;
    }
    pfVar1 = (float *)(iVar4 + 0x80 + DAT_0050af00);
    *pfVar1 = fStack_13c;
    pfVar1[1] = fStack_13c;
    pfVar1[2] = fStack_13c;
    fStack_138 = fStack_13c;
    fStack_134 = fStack_13c;
    FUN_00455810(iVar4 + DAT_0050af00);
    local_140 = local_140 + 1;
  } while (local_140 < 2);
  iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),0);
  *(undefined1 *)(DAT_0050af00 + iVar4 * 0xa9 + 0x90) = param_3;
  iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),1);
  *(undefined1 *)(DAT_0050af00 + iVar4 * 0xa9 + 0x90) = param_3;
  if ((DAT_004da500 == 0) || (DAT_004da490 == 0)) {
    iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),0);
    *(undefined1 *)(DAT_0050af00 + iVar4 * 0xa9 + 0x90) = 0;
    iVar4 = FUN_004462b0((void *)(DAT_004e40e0 + iVar5),1);
    *(undefined1 *)(DAT_0050af00 + iVar4 * 0xa9 + 0x90) = 0;
  }
  return;
}


