
/* ==== FUN_00442bb0 @ 00442bb0 ==== 
 * signature: undefined __stdcall FUN_00442bb0(void)
 * body: 00442bb0-00442c94
 */

void FUN_00442bb0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  
  iVar1 = DAT_004e3a38;
  iVar5 = DAT_004da8c4;
  iVar3 = DAT_004da4b8;
  bVar7 = DAT_004968c4 != DAT_004da8c4;
  DAT_004968c4 = DAT_004da8c4;
  if (bVar7) {
    if (DAT_004e3a3c != DAT_004da4b8) {
      if (0 < DAT_004e3a38) {
        puVar2 = &DAT_004dfc70;
        iVar4 = DAT_004e3a38;
        do {
          *puVar2 = 0;
          puVar2 = puVar2 + 0xd0;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      DAT_004e3a3c = iVar3;
    }
    iVar4 = 0;
    if (0 < iVar1) {
      piVar6 = &DAT_004df944;
      do {
        if ((((piVar6[-3] != 0) && (piVar6[-3] == iVar5)) &&
            ((*piVar6 == iVar3 + 1 || (*piVar6 == 0)))) && (piVar6[0xcb] == 0)) {
          iVar3 = piVar6[-1];
          if ((iVar3 < 0) || (0xc < iVar3)) {
            FUN_00463cf0((byte *)s__s___d__Incorrect_path_type___d_00496cd0);
          }
          if ((*(code **)(&DAT_004967c4 + iVar3 * 0x14) != (code *)0x0) &&
             (iVar3 = (**(code **)(&DAT_004967c4 + iVar3 * 0x14))(iVar4), iVar3 != 0)) {
            piVar6[0xcb] = piVar6[0xcb] + 1;
          }
        }
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 0xd0;
        iVar3 = DAT_004da4b8;
        iVar5 = DAT_004da8c4;
      } while (iVar4 < DAT_004e3a38);
    }
  }
  return;
}


