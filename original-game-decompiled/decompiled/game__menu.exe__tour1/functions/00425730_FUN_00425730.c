
/* ==== FUN_00425730 @ 00425730 ==== 
 * signature: undefined __register FUN_00425730(POINT * param_1)
 * body: 00425730-00425a00
 */

void FUN_00425730(POINT *param_1)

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
  if (((DAT_00476758 == '\0') &&
      (uVar5 = DAT_00476748 - param_1->x, uVar11 = (int)uVar5 >> 0x1f,
      (int)((uVar5 ^ uVar11) - uVar11) < DAT_00476754)) &&
     (uVar5 = DAT_0047674c - param_1->y, uVar11 = (int)uVar5 >> 0x1f,
     (int)((uVar5 ^ uVar11) - uVar11) < DAT_00476754)) {
    return;
  }
  piVar6 = FUN_00425610(param_1,&local_1c,*(char *)((int)DAT_00476738 + 0x87),DAT_00476738);
  if ((DAT_00476758 == '\0') && (DAT_0047675c != (int *)0x0)) {
    iVar10 = DAT_0047674c;
    pHVar7 = GetDesktopWindow();
    FUN_0042eac4(DAT_0047675c,pHVar7,DAT_00476748,iVar10);
  }
  cVar1 = DAT_00476758;
  local_18[0] = *(char *)((int)DAT_00476738 + 0x87) != '\0';
  if (local_18[0]) {
    DAT_00476758 = '\x02';
  }
  else {
    DAT_00476758 = '\x01';
  }
  local_18[0] = local_18[0] && cVar1 != '\0';
  if (piVar6 != (int *)DAT_0047673c[1]) {
    FUN_00425660(CONCAT31((int3)((uint)DAT_0047673c >> 8),1));
    if (DAT_0047673c == (int *)0x0) {
      return;
    }
    DAT_0047673c[1] = (int)piVar6;
    DAT_0047673c[2] = local_1c;
    piVar12 = DAT_0047673c;
    DAT_0047673c[3] = param_1->x;
    piVar12[4] = param_1->y;
    FUN_00425660(0);
    if (DAT_0047673c == (int *)0x0) {
      return;
    }
  }
  piVar12 = DAT_0047673c;
  DAT_0047673c[3] = param_1->x;
  piVar12[4] = param_1->y;
  if (DAT_0047673c[1] != 0) {
    FUN_004270b0((int *)DAT_0047673c[1],&param_1->x,&local_14);
    piVar12 = DAT_0047673c;
    DAT_0047673c[5] = local_14;
    piVar12[6] = local_10;
  }
  LVar14 = param_1->y;
  bVar2 = FUN_00425660(CONCAT31((int3)((uint)LVar14 >> 8),2));
  sVar4 = (**(code **)(*DAT_0047673c + 4))(DAT_0047673c,bVar2,param_1->x,LVar14);
  if (DAT_0047675c != (int *)0x0) {
    if ((piVar6 == (int *)0x0) || ((*(byte *)((int)piVar6 + 0x41) & 0x20) != 0)) {
      FUN_0042eaac((int)DAT_0047675c,sVar4);
      if (*(char *)((int)DAT_0047675c + 0x5e) == '\0') {
        LVar14 = param_1->y;
        pHVar7 = GetDesktopWindow();
        FUN_0042eac4(DAT_0047675c,pHVar7,param_1->x,LVar14);
      }
      else {
        FUN_0042ebac((int)DAT_0047675c,param_1->x,param_1->y);
      }
    }
    else {
      FUN_0042ec20((int)DAT_0047675c);
      pHVar8 = (HCURSOR)FUN_00442078(*(int *)PTR_DAT_00475090,(int)sVar4);
      SetCursor(pHVar8);
    }
  }
  pHVar8 = (HCURSOR)FUN_00442078(*(int *)PTR_DAT_00475090,(int)sVar4);
  SetCursor(pHVar8);
  if (DAT_00476758 == '\x02') {
    if (piVar6 == (int *)0x0) {
      FUN_0040305c((int *)DAT_0047673c[0xc],DAT_0047673c,param_1->x);
    }
    else {
      piVar6 = (int *)FUN_0042569c();
      DAT_0047673c[0x13] = (int)piVar6;
      if (piVar6 == (int *)0x0) {
        uVar3 = FUN_0040305c((int *)DAT_0047673c[1],DAT_0047673c + 5,extraout_ECX);
        *(undefined1 *)(DAT_0047673c + 0x12) = uVar3;
      }
      else {
        FUN_004270b0(piVar6,&param_1->x,(int *)local_18);
        uVar3 = FUN_0040305c(piVar6,local_18,extraout_ECX_00);
        *(undefined1 *)(DAT_0047673c + 0x12) = uVar3;
      }
    }
    if ((DAT_0047673c != (int *)0x0) &&
       (uVar9 = FUN_00407958(DAT_0047673c + 0xe,DAT_0047673c + 0x14,0x10), (char)uVar9 == '\0')) {
      if ((char)local_1c != '\0') {
        (**(code **)(*DAT_0047673c + 0x30))();
      }
      (**(code **)(*DAT_0047673c + 0x2c))();
      piVar6 = DAT_0047673c + 0xe;
      piVar12 = DAT_0047673c + 0x14;
      for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar12 = *piVar6;
        piVar6 = piVar6 + (uint)bVar13 * -2 + 1;
        piVar12 = piVar12 + (uint)bVar13 * -2 + 1;
      }
    }
  }
  return;
}


