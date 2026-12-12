
/* ==== FUN_00425720 @ 00425720 ==== 
 * signature: undefined __register FUN_00425720(POINT * param_1)
 * body: 00425720-004259f0
 */

void FUN_00425720(POINT *param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  short sVar4;
  uint uVar5;
  int *piVar6;
  HWND pHVar7;
  HCURSOR pHVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  LONG LVar14;
  int local_1c;
  bool local_18 [4];
  int local_14;
  int local_10;
  
  bVar13 = 0;
  if (((DAT_00475758 == '\0') &&
      (uVar5 = DAT_00475748 - param_1->x, uVar11 = (int)uVar5 >> 0x1f,
      (int)((uVar5 ^ uVar11) - uVar11) < DAT_00475754)) &&
     (uVar5 = DAT_0047574c - param_1->y, uVar11 = (int)uVar5 >> 0x1f,
     (int)((uVar5 ^ uVar11) - uVar11) < DAT_00475754)) {
    return;
  }
  piVar6 = FUN_00425600(param_1,&local_1c,*(char *)((int)DAT_00475738 + 0x87),DAT_00475738);
  if ((DAT_00475758 == '\0') && (DAT_0047575c != (int *)0x0)) {
    iVar10 = DAT_0047574c;
    pHVar7 = GetDesktopWindow();
    FUN_0042eab4(DAT_0047575c,pHVar7,DAT_00475748,iVar10);
  }
  cVar1 = DAT_00475758;
  local_18[0] = *(char *)((int)DAT_00475738 + 0x87) != '\0';
  if (local_18[0]) {
    DAT_00475758 = '\x02';
  }
  else {
    DAT_00475758 = '\x01';
  }
  local_18[0] = local_18[0] && cVar1 != '\0';
  if (piVar6 != (int *)DAT_0047573c[1]) {
    FUN_00425650(CONCAT31((int3)((uint)DAT_0047573c >> 8),1));
    if (DAT_0047573c == (int *)0x0) {
      return;
    }
    DAT_0047573c[1] = (int)piVar6;
    DAT_0047573c[2] = local_1c;
    piVar12 = DAT_0047573c;
    DAT_0047573c[3] = param_1->x;
    piVar12[4] = param_1->y;
    FUN_00425650(0);
    if (DAT_0047573c == (int *)0x0) {
      return;
    }
  }
  piVar12 = DAT_0047573c;
  DAT_0047573c[3] = param_1->x;
  piVar12[4] = param_1->y;
  if (DAT_0047573c[1] != 0) {
    FUN_004270a0((int *)DAT_0047573c[1],&param_1->x,&local_14);
    piVar12 = DAT_0047573c;
    DAT_0047573c[5] = local_14;
    piVar12[6] = local_10;
  }
  LVar14 = param_1->y;
  bVar2 = FUN_00425650(CONCAT31((int3)((uint)LVar14 >> 8),2));
  sVar4 = (**(code **)(*DAT_0047573c + 4))(DAT_0047573c,bVar2,param_1->x,LVar14);
  if (DAT_0047575c != (int *)0x0) {
    if ((piVar6 == (int *)0x0) || ((*(byte *)((int)piVar6 + 0x41) & 0x20) != 0)) {
      FUN_0042ea9c((int)DAT_0047575c,sVar4);
      if (*(char *)((int)DAT_0047575c + 0x5e) == '\0') {
        LVar14 = param_1->y;
        pHVar7 = GetDesktopWindow();
        FUN_0042eab4(DAT_0047575c,pHVar7,param_1->x,LVar14);
      }
      else {
        FUN_0042eb9c((int)DAT_0047575c,param_1->x,param_1->y);
      }
    }
    else {
      FUN_0042ec10((int)DAT_0047575c);
      pHVar8 = (HCURSOR)FUN_00442068(*(int *)PTR_DAT_00474090,(int)sVar4);
      SetCursor(pHVar8);
    }
  }
  pHVar8 = (HCURSOR)FUN_00442068(*(int *)PTR_DAT_00474090,(int)sVar4);
  SetCursor(pHVar8);
  if (DAT_00475758 == '\x02') {
    if (piVar6 == (int *)0x0) {
      FUN_0040304c((int *)DAT_0047573c[0xc],DAT_0047573c,param_1->x);
    }
    else {
      piVar6 = (int *)FUN_0042568c();
      DAT_0047573c[0x13] = (int)piVar6;
      if (piVar6 == (int *)0x0) {
        uVar3 = FUN_0040304c((int *)DAT_0047573c[1],DAT_0047573c + 5,extraout_ECX);
        *(undefined1 *)(DAT_0047573c + 0x12) = uVar3;
      }
      else {
        FUN_004270a0(piVar6,&param_1->x,(int *)local_18);
        uVar3 = FUN_0040304c(piVar6,local_18,extraout_ECX_00);
        *(undefined1 *)(DAT_0047573c + 0x12) = uVar3;
      }
    }
    if ((DAT_0047573c != (int *)0x0) &&
       (uVar9 = FUN_00407948(DAT_0047573c + 0xe,DAT_0047573c + 0x14,0x10), (char)uVar9 == '\0')) {
      if ((char)local_1c != '\0') {
        (**(code **)(*DAT_0047573c + 0x30))();
      }
      (**(code **)(*DAT_0047573c + 0x2c))();
      piVar6 = DAT_0047573c + 0xe;
      piVar12 = DAT_0047573c + 0x14;
      for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar12 = *piVar6;
        piVar6 = piVar6 + (uint)bVar13 * -2 + 1;
        piVar12 = piVar12 + (uint)bVar13 * -2 + 1;
      }
    }
  }
  return;
}


