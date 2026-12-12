
/* ==== FUN_00425a04 @ 00425a04 ==== 
 * signature: undefined __register FUN_00425a04(int * param_1, char param_2, undefined4 param_3)
 * body: 00425a04-00425b73
 */

void FUN_00425a04(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  
  DAT_0047673c = param_1;
  param_1[1] = 0;
  GetCursorPos((LPPOINT)&DAT_00476748);
  piVar1 = DAT_0047673c;
  DAT_0047673c[3] = DAT_00476748;
  piVar1[4] = DAT_0047674c;
  DAT_00476750 = GetCursor();
  DAT_00476744 = FUN_00424d58();
  DAT_00476754 = param_3;
  uVar2 = FUN_00402ff8(param_1,(int)&PTR_TBaseDragControlObject_vmt_000_00422ebc);
  if ((char)uVar2 == '\0') {
    if (param_2 == '\0') {
      DAT_00476758 = '\0';
    }
    else {
      DAT_00476758 = '\x01';
    }
  }
  else {
    iVar4 = param_1[0xe];
    if (param_1[0x10] == iVar4 || param_1[0x10] - iVar4 < 0) {
      param_1[7] = 0;
      param_1[8] = 0;
    }
    else {
      *(double *)(param_1 + 7) =
           (double)(param_1[3] - iVar4) / (double)(param_1[0x10] - param_1[0xe]);
    }
    if (param_1[0x11] - param_1[0xf] < 1) {
      param_1[9] = 0;
      param_1[10] = 0;
    }
    else {
      *(double *)(param_1 + 9) =
           (double)(param_1[4] - param_1[0xf]) / (double)(param_1[0x11] - param_1[0xf]);
    }
    if (param_2 == '\0') {
      DAT_00476758 = '\0';
    }
    else {
      DAT_00476758 = '\x02';
      (**(code **)(*param_1 + 0x2c))();
    }
  }
  DAT_0047675c = (int *)(**(code **)(*DAT_0047673c + 8))();
  uVar2 = extraout_ECX;
  if (DAT_0047675c != (int *)0x0) {
    iVar4 = DAT_0047674c;
    pHVar3 = GetDesktopWindow();
    FUN_0042eac4(DAT_0047675c,pHVar3,DAT_00476748,iVar4);
    uVar2 = extraout_ECX_00;
  }
  DAT_00476764 = FUN_00402e50((int *)&PTR_TList_vmt_000_00424b90,'\x01',uVar2);
  if (DAT_00476758 != '\0') {
    FUN_00425730((POINT *)&DAT_00476748);
  }
  return;
}


