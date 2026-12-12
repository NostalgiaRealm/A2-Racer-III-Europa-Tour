
/* ==== FUN_004259f4 @ 004259f4 ==== 
 * signature: undefined __register FUN_004259f4(int * param_1, char param_2, undefined4 param_3)
 * body: 004259f4-00425b63
 */

void FUN_004259f4(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  
  DAT_0047573c = param_1;
  param_1[1] = 0;
  GetCursorPos((LPPOINT)&DAT_00475748);
  piVar1 = DAT_0047573c;
  DAT_0047573c[3] = DAT_00475748;
  piVar1[4] = DAT_0047574c;
  DAT_00475750 = GetCursor();
  DAT_00475744 = FUN_00424d48();
  DAT_00475754 = param_3;
  uVar2 = FUN_00402fe8(param_1,(int)&PTR_TBaseDragControlObject_vmt_000_00422eac);
  if ((char)uVar2 == '\0') {
    if (param_2 == '\0') {
      DAT_00475758 = '\0';
    }
    else {
      DAT_00475758 = '\x01';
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
      DAT_00475758 = '\0';
    }
    else {
      DAT_00475758 = '\x02';
      (**(code **)(*param_1 + 0x2c))();
    }
  }
  DAT_0047575c = (int *)(**(code **)(*DAT_0047573c + 8))();
  uVar2 = extraout_ECX;
  if (DAT_0047575c != (int *)0x0) {
    iVar4 = DAT_0047574c;
    pHVar3 = GetDesktopWindow();
    FUN_0042eab4(DAT_0047575c,pHVar3,DAT_00475748,iVar4);
    uVar2 = extraout_ECX_00;
  }
  DAT_00475764 = FUN_00402e40((int *)&PTR_TList_vmt_000_00424b80,'\x01',uVar2);
  if (DAT_00475758 != '\0') {
    FUN_00425720((POINT *)&DAT_00475748);
  }
  return;
}


