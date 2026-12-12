
/* ==== FUN_00425dac @ 00425dac ==== 
 * signature: undefined __register FUN_00425dac(char param_1)
 * body: 00425dac-00425fd1;00426006-0042600a
 */

void FUN_00425dac(char param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int *piVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  int *piVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  int local_14;
  undefined3 uVar7;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_2c = (code *)&stack0xfffffffc;
  piVar8 = (int *)0x0;
  if ((DAT_0047673c == (int *)0x0) || ((char)DAT_0047673c[0xb] != '\0')) {
    return;
  }
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piVar1 = DAT_0047673c;
  pcStack_30 = thunk_FUN_004034e0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  *(undefined1 *)(DAT_0047673c + 0xb) = 1;
  FUN_00424da0(DAT_0047673c,DAT_00476744);
  if (DAT_00476758 == '\x02') {
    piVar8 = (int *)FUN_00403010(DAT_0047673c,(int)&PTR_TBaseDragControlObject_vmt_000_00422ebc);
    (**(code **)(*piVar8 + 0x30))();
    *(bool *)(piVar8 + 0x18) = piVar8[1] == 0;
  }
  if (DAT_0047673c[1] == 0) {
LAB_00425e7b:
    local_18 = DAT_0047673c[3];
    local_14 = DAT_0047673c[4];
  }
  else {
    uVar4 = FUN_00402ff8((int *)DAT_0047673c[1],(int)&PTR_TControl_vmt_000_004238dc);
    if ((char)uVar4 == '\0') goto LAB_00425e7b;
    local_18 = DAT_0047673c[5];
    local_14 = DAT_0047673c[6];
  }
  cVar2 = FUN_00425d3c();
  if (cVar2 != '\0') {
    if ((DAT_00476758 == '\x02') && ((char)piVar8[0x18] != '\0')) {
LAB_00425eba:
      if (param_1 != '\0') {
        cVar2 = '\x01';
        goto LAB_00425ec6;
      }
    }
    else if (DAT_00476758 != '\0') {
      bVar3 = FUN_00425660(CONCAT31(extraout_var,1));
      if (bVar3) goto LAB_00425eba;
    }
  }
  cVar2 = '\0';
LAB_00425ec6:
  if (DAT_00476758 == '\x02') {
    if ((cVar2 != '\0') && ((char)piVar8[0x18] != '\0')) {
      piVar5 = FUN_0043b294((int *)piVar8[0xc]);
      if ((piVar5 != (int *)0x0) && (piVar5[0x80] == piVar8[0xc])) {
        TForm_set_ActiveControl(piVar5,(int *)0x0,extraout_ECX);
      }
      FUN_00428524(DAT_00476738,0xb03a,0,DAT_0047673c);
    }
  }
  else if (DAT_0047675c == 0) {
    SetCursor(DAT_00476750);
  }
  else {
    FUN_0042ec20(DAT_0047675c);
  }
  DAT_00476738 = 0;
  DAT_0047673c = (int *)0x0;
  if (piVar1[1] != 0) {
    uVar7 = (undefined3)((uint)piVar1 >> 8);
    uVar6 = CONCAT31(uVar7,3);
    if (cVar2 == '\0') {
      uVar6 = CONCAT31(uVar7,4);
      piVar1[3] = 0;
      piVar1[4] = 0;
      local_18 = 0;
      local_14 = 0;
    }
    FUN_00425568((HWND)piVar1[2],uVar6,piVar1,piVar1 + 3,piVar1[1]);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00425fd9;
  pcStack_30 = (code *)0x425fa4;
  FUN_00402e80(DAT_00476764);
  DAT_00476764 = (int *)0x0;
  *(undefined1 *)(piVar1 + 0xb) = 0;
  pcStack_30 = (code *)local_14;
  uStack_34 = CONCAT31((int3)((uint)local_14 >> 8),cVar2);
  (**(code **)*piVar1)(piVar1,piVar1[1],local_18);
  DAT_0047673c = (int *)0x0;
  return;
}


