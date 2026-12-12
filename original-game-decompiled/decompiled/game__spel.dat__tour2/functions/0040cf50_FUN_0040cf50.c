
/* ==== FUN_0040cf50 @ 0040cf50 ==== 
 * signature: undefined __cdecl FUN_0040cf50(int param_1)
 * body: 0040cf50-0040d0cc
 */

void __cdecl FUN_0040cf50(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  
  iVar4 = DAT_004e40e0;
  iVar6 = param_1 * 0x34;
  iVar3 = (&DAT_004a3be0)[param_1 * 0xd];
  iVar7 = iVar3 * 0xc4;
  if (*(int *)(iVar7 + 0x44 + DAT_004e40e0) == 1) {
    if ((&DAT_004a3be4)[param_1 * 0xd] != 3) {
      *(undefined4 *)(&DAT_004a3be8 + iVar6) = (&DAT_004a3be4)[param_1 * 0xd];
      (&DAT_004a3be4)[param_1 * 0xd] = 3;
    }
    *(undefined4 *)(&DAT_004a3c00 + iVar6) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x40 + iVar4) = 0;
    return;
  }
  iVar4 = *(int *)(iVar7 + 0x1c + DAT_004e40e0);
  iVar5 = DAT_004e40e0;
  if (iVar4 != (&DAT_004a3bec)[param_1 * 0xd]) {
    (&DAT_004a3bec)[param_1 * 0xd] = iVar4;
    uVar1 = FUN_0040cd00(param_1);
    if ((char)uVar1 == '\x01') {
      return;
    }
    iVar4 = 0;
    iVar5 = DAT_004e40e0;
    do {
      uVar2 = *(undefined4 *)
               (DAT_004e5e40 + 0xec + (iVar4 + *(int *)(iVar7 + 0x1c + iVar5) * 0x261) * 4);
      switch(uVar2) {
      case 4:
      case 5:
      case 6:
      case 8:
        fVar8 = FUN_0040b200(uVar2,(byte)*(undefined4 *)(&DAT_004a3bf0 + iVar6));
        *(float *)(&DAT_004a3c04 + iVar6) = (float)fVar8;
        iVar5 = DAT_004e40e0;
        break;
      case 0x2c:
        (&DAT_004a3be4)[param_1 * 0xd] = 2;
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  if (((*(int *)(*(int *)(iVar7 + 0x24 + iVar5) * 0x50 + 4 + DAT_004e5df8) == 10) &&
      (DAT_0049434c == 0)) && ((*(uint *)(&DAT_004a3bf0 + iVar6) & 0x800) == 0)) {
    (&DAT_004a3be4)[param_1 * 0xd] = 1;
    return;
  }
  if ((*(uint *)(&DAT_004a3bf0 + iVar6) & 0x20) == 0) {
    iVar4 = (-(uint)((*(uint *)(&DAT_004a3bf0 + iVar6) & 0x80) != 0) & 0xfffffffe) + 5;
  }
  else {
    iVar4 = 10;
  }
  uVar2 = FUN_004138b0(iVar3,iVar4);
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_0040cec0((&DAT_004a3be0)[param_1 * 0xd],'\x01');
    (&DAT_004a3be4)[param_1 * 0xd] = iVar3;
  }
  return;
}


