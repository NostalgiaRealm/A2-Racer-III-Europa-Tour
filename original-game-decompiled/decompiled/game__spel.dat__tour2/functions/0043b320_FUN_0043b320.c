
/* ==== FUN_0043b320 @ 0043b320 ==== 
 * signature: undefined __fastcall FUN_0043b320(int param_1)
 * body: 0043b320-0043b3fe;0043b461-0043b473
 */

void __fastcall FUN_0043b320(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_68 [12];
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_28;
  undefined4 local_24;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0048051d;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff8c;
  piVar5 = *(int **)(param_1 + 0xac);
  local_8 = 0;
  ExceptionList = &local_10;
  local_18 = param_1;
  for (; iVar6 = local_18, piVar5 != (int *)0x0; piVar5 = (int *)FUN_0043d810((int)piVar5)) {
    pfVar3 = (float *)FUN_0043d7d0((int)piVar5);
    local_28 = *pfVar3;
    iVar4 = FUN_0043d7d0((int)piVar5);
    local_24 = *(undefined4 *)(iVar4 + 4);
    iVar4 = FUN_0043d7d0((int)piVar5);
    uVar2 = local_24;
    fVar1 = *(float *)(iVar4 + 8);
    puVar7 = (undefined4 *)(iVar6 + 0x10);
    puVar8 = local_68;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    local_38 = local_38 + local_28;
    local_30 = local_30 + fVar1;
    local_34 = uVar2;
    puVar7 = local_68;
    puVar8 = &DAT_0050b4a4;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    iVar6 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
    if (iVar6 != 0) {
      FUN_0045ea60(iVar6);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
    }
    FUN_0043b620(piVar5);
  }
  ExceptionList = local_10;
  return;
}


