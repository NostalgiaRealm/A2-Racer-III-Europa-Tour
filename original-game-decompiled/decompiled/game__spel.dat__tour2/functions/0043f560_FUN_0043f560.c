
/* ==== FUN_0043f560 @ 0043f560 ==== 
 * signature: undefined __fastcall FUN_0043f560(int param_1)
 * body: 0043f560-0043f6a4;0043f707-0043f719
 */

void __fastcall FUN_0043f560(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_5c [17];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00480703;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff98;
  iVar3 = *(int *)(DAT_0050b558 + DAT_0049abe0 * 4);
  iVar1 = *(int *)(param_1 + 0x9c);
  local_18 = param_1;
  local_8 = 0;
  ExceptionList = &local_10;
  *(int *)(iVar3 + 0x60) = iVar1;
  uVar2 = *(undefined4 *)(DAT_0050b1d8 + iVar1 * 0x48);
  *(undefined4 *)(iVar3 + 0x58) = 1;
  *(undefined4 *)(iVar3 + 0x48) = uVar2;
  if (*(int *)(iVar3 + 0x5c) == 1) {
    *(undefined4 *)(iVar3 + 0x58) = 0;
    (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
  }
  iVar3 = *(int *)(param_1 + 0x9c);
  if ((DAT_0050b51c != iVar3) &&
     (DAT_0050b51c = iVar3,
     iVar3 = (**(code **)(*DAT_0050b4e4 + 0x5c))
                       (DAT_0050b4e4,1,*(undefined4 *)(DAT_0050b1d8 + iVar3 * 0x48)), iVar3 != 0)) {
    FUN_0045ea60(iVar3);
    FUN_00463cf0((byte *)s__s__d_____TEXTURE__error_setting_0048e4c8);
  }
  piVar4 = *(int **)(param_1 + 0xac);
  while (piVar4 != (int *)0x0) {
    puVar5 = (undefined4 *)(param_1 + 0x10);
    puVar6 = local_5c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = local_5c;
    puVar6 = &DAT_0050b4a4;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar3 = (**(code **)(*DAT_0050b4e4 + 0x68))(DAT_0050b4e4,1,&DAT_0050b4a4);
    if (iVar3 != 0) {
      FUN_0045ea60(iVar3);
      FUN_00463cf0((byte *)s__s__d_____FOG__error_setting_tra_0048b810);
    }
    FUN_0043f860(piVar4);
    iVar3 = FUN_0043d810((int)piVar4);
    piVar4 = (int *)0x0;
    param_1 = local_18;
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_0043d810(iVar3);
      param_1 = local_18;
    }
  }
  ExceptionList = local_10;
  return;
}


