
/* ==== FUN_00446940 @ 00446940 ==== 
 * signature: undefined __fastcall FUN_00446940(void * param_1)
 * body: 00446940-00446d92
 */

void __fastcall FUN_00446940(void *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int *local_48;
  int local_44;
  float afStack_3c [15];
  
  iVar4 = *(int *)((int)param_1 + 0xc0);
  if ((iVar4 == -1) || (*(int *)((int)param_1 + 0xbc) == -1)) {
    iVar4 = *(int *)((int)param_1 + 0xc);
    iVar6 = *(int *)(DAT_0050af00 + iVar4 + iVar4 * 0xa8);
    iVar4 = DAT_0050af00 + iVar4 + iVar4 * 0xa8;
    if (iVar6 == 1) {
      iVar4 = *(int *)(iVar4 + 0x95);
    }
    else if (iVar6 == 2) {
      iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050af98) +
                               *(int *)(iVar4 + 8) * 4) * 0x10 + 4 + DAT_0050af50);
    }
    else {
      FUN_00463cf0((byte *)s___s___d_Invalid_object_type__0049765c);
      iVar4 = 0;
    }
    FUN_00451dd0(&DAT_0050ae50,iVar4);
    if ((*(byte *)((int)param_1 + 4) & 2) != 0) {
      FUN_00445ff0(param_1);
    }
    iVar4 = DAT_0050af00 + *(int *)((int)param_1 + 0xc) * 0xa9;
    if (*(int *)(iVar4 + 0xa5) == 0) {
      if (*(char *)(iVar4 + 0x90) != '\0') {
        FUN_00455bb0(iVar4);
      }
    }
    else {
      FUN_00445220(&DAT_004e3f48,*(int *)((int)param_1 + 0xc));
    }
    iVar6 = *(int *)((int)param_1 + 0xc);
    iVar4 = DAT_0050af00 + iVar6 + iVar6 * 0xa8;
    iVar6 = *(int *)(DAT_0050af00 + iVar6 + 0x99 + iVar6 * 0xa8);
    if (iVar6 == -1) {
      iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050af98) +
                               *(int *)(iVar4 + 8) * 4) * 0x10 + DAT_0050af50);
    }
    piVar1 = (int *)(DAT_0050b238 + 0x9c + iVar6 * 0xbc);
    DAT_004e4128 = DAT_004e4128 + *piVar1 / 3;
    DAT_004e412c = DAT_004e412c + *piVar1;
  }
  else {
    iVar6 = *(int *)((int)param_1 + 0xc);
    iVar2 = *(int *)(DAT_0050af00 + iVar6 + iVar6 * 0xa8);
    iVar6 = DAT_0050af00 + iVar6 + iVar6 * 0xa8;
    if (iVar2 == 1) {
      uVar3 = *(undefined4 *)(iVar6 + 0x99);
      *(int *)(iVar6 + 0x99) = iVar4;
      if ((*(byte *)((int)param_1 + 4) & 2) != 0) {
        FUN_00445ff0(param_1);
      }
      iVar4 = DAT_0050af00 + *(int *)((int)param_1 + 0xc) * 0xa9;
      if (*(int *)(iVar4 + 0xa5) == 0) {
        if (*(char *)(iVar4 + 0x90) != '\0') {
          FUN_00455bb0(iVar4);
        }
      }
      else {
        FUN_00445220(&DAT_004e3f48,*(int *)((int)param_1 + 0xc));
      }
      iVar6 = *(int *)((int)param_1 + 0xc);
      iVar4 = DAT_0050af00 + iVar6 + iVar6 * 0xa8;
      iVar6 = *(int *)(DAT_0050af00 + iVar6 + 0x99 + iVar6 * 0xa8);
      if (iVar6 == -1) {
        iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050af98) +
                                 *(int *)(iVar4 + 8) * 4) * 0x10 + DAT_0050af50);
      }
      piVar1 = (int *)(DAT_0050b238 + 0x9c + iVar6 * 0xbc);
      DAT_004e4128 = DAT_004e4128 + *piVar1 / 3;
      DAT_004e412c = DAT_004e412c + *piVar1;
      *(undefined4 *)(DAT_0050af00 + *(int *)((int)param_1 + 0xc) * 0xa9 + 0x99) = uVar3;
    }
    else if (iVar2 == 2) {
      *(int *)(iVar6 + 0x99) = iVar4;
      if ((*(byte *)((int)param_1 + 4) & 2) != 0) {
        FUN_00445ff0(param_1);
      }
      iVar4 = DAT_0050af00 + *(int *)((int)param_1 + 0xc) * 0xa9;
      if (*(int *)(iVar4 + 0xa5) == 0) {
        if (*(char *)(iVar4 + 0x90) != '\0') {
          FUN_00455bb0(iVar4);
        }
      }
      else {
        FUN_00445220(&DAT_004e3f48,*(int *)((int)param_1 + 0xc));
      }
      iVar6 = *(int *)((int)param_1 + 0xc);
      iVar4 = DAT_0050af00 + iVar6 + iVar6 * 0xa8;
      iVar6 = *(int *)(DAT_0050af00 + iVar6 + 0x99 + iVar6 * 0xa8);
      if (iVar6 == -1) {
        iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) * 9 + 4 + DAT_0050af98) +
                                 *(int *)(iVar4 + 8) * 4) * 0x10 + DAT_0050af50);
      }
      piVar1 = (int *)(DAT_0050b238 + 0x9c + iVar6 * 0xbc);
      DAT_004e4128 = DAT_004e4128 + *piVar1 / 3;
      DAT_004e412c = DAT_004e412c + *piVar1;
      *(undefined4 *)(DAT_0050af00 + *(int *)((int)param_1 + 0xc) * 0xa9 + 0x99) = 0xffffffff;
    }
  }
  local_44 = 0;
  if (0 < *(int *)((int)param_1 + 0x80)) {
    local_48 = (int *)((int)param_1 + 0x58);
    do {
      iVar4 = *local_48;
      pfVar7 = (float *)(iVar4 * 0xa9 + 0x10 + DAT_0050af00);
      pfVar5 = (float *)FUN_00459420(afStack_3c,
                                     (float *)(DAT_0050af00 + *(int *)((int)param_1 + 0xc) * 0xa9 +
                                              0x10),pfVar7);
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar7 = pfVar7 + 1;
      }
      iVar6 = iVar4 * 0xa9 + DAT_0050af00;
      if (*(int *)(iVar6 + 0xa5) == 0) {
        if (*(char *)(iVar6 + 0x90) != '\0') {
          FUN_00455bb0(iVar6);
        }
      }
      else {
        FUN_00445220(&DAT_004e3f48,iVar4);
      }
      FUN_00445560(iVar4);
      local_44 = local_44 + 1;
      local_48 = local_48 + 1;
    } while (local_44 < *(int *)((int)param_1 + 0x80));
  }
  return;
}


