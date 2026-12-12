
/* ==== FUN_0045ef50 @ 0045ef50 ==== 
 * signature: undefined __fastcall FUN_0045ef50(int param_1)
 * body: 0045ef50-0045f3c6
 */

void __fastcall FUN_0045ef50(int param_1)

{
  uint uVar1;
  void *this;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 auStack_48 [18];
  
  iVar5 = *(int *)(param_1 + 0x274);
  puVar2 = (undefined4 *)(param_1 + 0x19c);
  puVar6 = auStack_48 + 2;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar5 != 1) {
    FUN_00463cf0((byte *)s__s__d____device_was_not_initiali_00499a54);
  }
  puVar2 = auStack_48 + 3;
  puVar6 = (undefined4 *)(param_1 + 0x19c);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_0050b4e4 + 0x68))();
  if (iVar5 != 0) {
    FUN_0045ea60(iVar5);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
  }
  iVar5 = *(int *)(param_1 + 0x274);
  puVar2 = (undefined4 *)(param_1 + 0x1dc);
  puVar6 = auStack_48;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar5 != 1) {
    FUN_00463cf0((byte *)s__s__d____device_was_not_initiali_00499a54);
  }
  puVar2 = auStack_48;
  puVar6 = (undefined4 *)(param_1 + 0x1dc);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_0050b4e4 + 0x68))();
  if (iVar5 != 0) {
    FUN_0045ea60(iVar5);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
  }
  iVar5 = *(int *)(param_1 + 0x274);
  puVar2 = (undefined4 *)(param_1 + 0x21c);
  puVar6 = (undefined4 *)&stack0xffffffac;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar5 != 1) {
    FUN_00463cf0((byte *)s__s__d____device_was_not_initiali_00499a54);
  }
  puVar2 = (undefined4 *)&stack0xffffffac;
  puVar6 = (undefined4 *)(param_1 + 0x21c);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_0050b4e4 + 0x68))();
  if (iVar5 != 0) {
    FUN_0045ea60(iVar5);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_0045ea60(iVar5);
    FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_0045ea60(iVar5);
    FUN_00463cf0((byte *)s__s__d_____COLORKEY__error_settin_0049aad8);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_0045ea60(iVar5);
    FUN_00463cf0((byte *)s__s__d_____ZBUFFER__error_setting_0048e490);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_0045ea60(iVar5);
    FUN_00463cf0((byte *)s__s__d_____BLENDING__error_settin_0048e1ec);
  }
  iVar5 = *(int *)(param_1 + 0x27c);
  FUN_0045d990(param_1);
  *(int *)(param_1 + 0x27c) = iVar5;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar4 != 0) {
    FUN_0045ea60(iVar4);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar4 != 0) {
    FUN_0045ea60(iVar4);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))();
  if (iVar4 != 0) {
    FUN_0045ea60(iVar4);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))();
  if (iVar4 != 0) {
    FUN_0045ea60(iVar4);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))(*(int **)(param_1 + 0x25c),6);
  if (iVar4 != 0) {
    FUN_0045ea60(iVar4);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))
                    (*(int **)(param_1 + 0x25c),4,*(undefined4 *)(param_1 + 0x284));
  if (iVar4 != 0) {
    FUN_0045ea60(iVar4);
    FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_ren_0048c598);
  }
  if (iVar5 == 0) {
    iVar5 = DAT_0049b0d4;
    if (DAT_0049b0d4 == -1) {
      return;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x280);
    FUN_00409bf0(&stack0xffffff1c,(float)((int)uVar1 >> 0x10) * 0.003921569,
                 (float)((int)uVar1 >> 8 & 0xff) * 0.003921569,(float)(uVar1 & 0xff) * 0.003921569);
    puVar2 = (undefined4 *)FUN_004561b0(&DAT_0050b558,DAT_0049abe4,0x499a48);
    this = (void *)*puVar2;
    FUN_00439ca0(this,(undefined4 *)&stack0xffffff1c);
    FUN_00439c60(this,(undefined4 *)&stack0xffffff1c);
    iVar5 = DAT_0049abe4;
  }
  piVar3 = (int *)FUN_004561b0(&DAT_0050b558,iVar5,0x499a48);
  FUN_00439c00(*piVar3);
  return;
}


