
/* ==== FUN_0043c0a0 @ 0043c0a0 ==== 
 * signature: undefined __fastcall FUN_0043c0a0(int param_1)
 * body: 0043c0a0-0043c1b9;0043c21c-0043c22e
 */

void __fastcall FUN_0043c0a0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 auStack_138 [12];
  undefined4 uStack_108;
  float local_e8 [16];
  undefined4 local_a8 [16];
  undefined4 local_68 [12];
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_24;
  undefined4 local_20;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0048057d;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff0c;
  piVar6 = *(int **)(param_1 + 0xac);
  local_8 = 0;
  ExceptionList = &local_10;
  local_18 = param_1;
  for (; iVar7 = local_18, piVar6 != (int *)0x0; piVar6 = (int *)FUN_0043d810((int)piVar6)) {
    pfVar3 = (float *)FUN_0043d7d0((int)piVar6);
    local_24 = *pfVar3;
    iVar4 = FUN_0043d7d0((int)piVar6);
    local_20 = *(undefined4 *)(iVar4 + 4);
    iVar4 = FUN_0043d7d0((int)piVar6);
    uVar2 = local_20;
    fVar1 = *(float *)(iVar4 + 8);
    puVar5 = (undefined4 *)(iVar7 + 0x10);
    puVar8 = local_68;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    local_38 = local_38 + local_24;
    local_30 = local_30 + fVar1;
    local_34 = uVar2;
    FUN_0043d7e0((int)piVar6);
    puVar5 = local_68;
    puVar8 = auStack_138;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar5 = (undefined4 *)FUN_0043fdd0(local_e8);
    puVar8 = local_a8;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar5 = local_a8;
    puVar8 = &DAT_0050b4a4;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    iVar7 = (**(code **)(*DAT_0050b4e4 + 0x68))();
    if (iVar7 != 0) {
      FUN_0045ea60(iVar7);
      uStack_108 = 0x43c19f;
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
    }
    FUN_0043c3a0(piVar6);
  }
  ExceptionList = local_10;
  return;
}


