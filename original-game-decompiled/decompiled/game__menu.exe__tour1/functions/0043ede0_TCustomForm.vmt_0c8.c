
/* ==== TCustomForm.vmt_0c8 @ 0043ede0 ==== 
 * signature: undefined TCustomForm.vmt_0c8(void)
 * body: 0043ede0-0043f04c;0043f060-0043f067
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCustomForm_vmt_0c8(int *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  HWND pHVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  DAT_004748b4 = DAT_004748b4 + 1;
  if (param_1[0x8c] == 0) {
    if (param_1 == param_2) {
      param_1[0x80] = 0;
    }
    else {
      param_1[0x80] = (int)param_2;
    }
  }
  *(int **)(DAT_004767b0 + 0x58) = param_2;
  *(int **)(DAT_004767b0 + 0x5c) = param_1;
  puStack_18 = (undefined1 *)0x43ee37;
  FUN_0040f2f4(*(int **)(DAT_004767b0 + 0x44),(int)param_1);
  puStack_18 = (undefined1 *)0x43ee48;
  FUN_0040f1e0(*(int **)(DAT_004767b0 + 0x44),0,param_1);
  puStack_18 = (undefined1 *)0x43ee55;
  uVar3 = FUN_00402ff8(param_1,(int)&PTR_TWinControl_vmt_000_004398c4);
  if ((char)uVar3 == '\0') {
    *(undefined4 *)(DAT_004767b0 + 0x60) = 0;
  }
  else {
    *(int **)(DAT_004767b0 + 0x60) = param_1;
    puStack_18 = (undefined1 *)0x43ee70;
    FUN_0040f2f4(*(int **)(DAT_004767b0 + 0x40),(int)param_1);
    puStack_18 = (undefined1 *)0x43ee81;
    FUN_0040f1e0(*(int **)(DAT_004767b0 + 0x40),0,param_1);
  }
  if ((*(byte *)(param_2 + 0x11) & 0x20) != 0) {
    return (int *)0x0;
  }
  *(ushort *)(param_2 + 0x11) = *(ushort *)(param_2 + 0x11) | 0x20;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piVar1 = *(int **)(DAT_004767b0 + 0x6c);
  puStack_18 = &stack0xfffffffc;
  if (param_1 != piVar1) {
    puStack_18 = &stack0xfffffffc;
    if (piVar1 != (int *)0x0) {
      puStack_18 = &stack0xfffffffc;
      pHVar4 = (HWND)FUN_0042d24c(piVar1);
      *(undefined4 *)(DAT_004767b0 + 0x6c) = 0;
      bVar2 = FUN_0043ac18(pHVar4,0xb001);
      if (!bVar2) {
        FUN_004035b8();
        return (int *)0x0;
      }
    }
    *(int **)(DAT_004767b0 + 0x6c) = param_1;
    pHVar4 = (HWND)FUN_0042d24c(param_1);
    bVar2 = FUN_0043ac18(pHVar4,CONCAT22(extraout_var,0xb000));
    if (!bVar2) {
      FUN_004035b8();
      return (int *)0x0;
    }
  }
  if (param_1[0x81] == 0) {
    param_1[0x81] = (int)param_1;
  }
  if ((int *)param_1[0x81] != param_2) {
    while ((param_1[0x81] != 0 && (bVar2 = thunk_FUN_0042a181(param_1[0x81],(int)param_2), !bVar2)))
    {
      pHVar4 = (HWND)FUN_0042d24c((int *)param_1[0x81]);
      param_1[0x81] = *(int *)(param_1[0x81] + 0x24);
      bVar2 = FUN_0043ac18(pHVar4,CONCAT22(extraout_var_00,0xb01b));
      if (!bVar2) {
        FUN_004035b8();
        return (int *)0x0;
      }
    }
    while (piVar1 = param_2, (int *)param_1[0x81] != param_2) {
      do {
        piVar5 = piVar1;
        piVar1 = (int *)piVar5[9];
      } while ((int *)piVar5[9] != (int *)param_1[0x81]);
      param_1[0x81] = (int)piVar5;
      pHVar4 = (HWND)FUN_0042d24c(piVar5);
      bVar2 = FUN_0043ac18(pHVar4,CONCAT22(extraout_var_01,0xb01a));
      if (!bVar2) {
        FUN_004035b8();
        return (int *)0x0;
      }
    }
    for (piVar1 = (int *)param_2[9]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[9]) {
      uVar3 = FUN_00402ff8(piVar1,(int)&PTR_TWinControl_vmt_000_00438874);
      if ((char)uVar3 != '\0') {
        FUN_0043c218(piVar1,param_2);
      }
    }
    FUN_00428524((int)param_1,0xb007,0,param_2);
    piVar1 = (int *)param_1[0x97];
    if ((piVar1 != (int *)0x0) && (piVar1 != param_2)) {
      FUN_00428524((int)piVar1,0xb02a,0,0);
    }
  }
  *in_FS_OFFSET = uStack_20;
  *(ushort *)(param_2 + 0x11) = *(ushort *)(param_2 + 0x11) & 0xffdf;
  return param_2;
}


