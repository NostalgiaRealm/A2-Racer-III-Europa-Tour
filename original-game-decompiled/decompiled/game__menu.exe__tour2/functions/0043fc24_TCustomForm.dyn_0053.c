
/* ==== TCustomForm.dyn_0053 @ 0043fc24 ==== 
 * signature: undefined TCustomForm.dyn_0053(void)
 * body: 0043fc24-0043fd26
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0053(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  ULONG_PTR UVar2;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  int aiStack_1c [2];
  int aiStack_14 [2];
  ULONG_PTR UStack_c;
  int iStack_8;
  
  puVar3 = &stack0xfffffffc;
  iStack_8 = param_2;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    if (*(int *)(*(int *)(param_2 + 8) + 4) == 1) {
      for (piVar1 = FUN_00424840(*(HWND *)(*(int *)(param_2 + 8) + 0xc));
          (piVar1 != (int *)0x0 && (piVar1[0x51] == 0)); piVar1 = (int *)piVar1[9]) {
      }
      if (piVar1 == (int *)0x0) {
        return;
      }
      UVar2 = piVar1[0x51];
      FUN_0040e720(0,0,aiStack_1c);
      FUN_00427074(piVar1,aiStack_1c,aiStack_14);
      UStack_c = FUN_004068bc((undefined2 *)aiStack_14);
    }
    else {
      UVar2 = FUN_0043fbe4((int *)param_1[0x8a],param_2,param_3,(int)&stack0xfffffffc);
      if (UVar2 == 0) {
        UVar2 = FUN_0043fbe4((int *)param_1[0x1c],extraout_EDX,puVar3,(int)&stack0xfffffffc);
      }
      FUN_0040e720(0,0,aiStack_1c);
      FUN_00427074(param_1,aiStack_1c,aiStack_14);
      UStack_c = FUN_004068bc((undefined2 *)aiStack_14);
    }
    if ((*(byte *)(param_1 + 0x82) & 8) == 0) {
      FUN_004440fc(DAT_004757ac,UVar2);
    }
    else {
      FUN_00444108(DAT_004757ac,0xd,UStack_c);
      FUN_00444108(DAT_004757ac,8,UVar2);
    }
  }
  else {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}


