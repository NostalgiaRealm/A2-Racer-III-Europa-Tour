
/* ==== FUN_0042fb40 @ 0042fb40 ==== 
 * signature: undefined __stdcall FUN_0042fb40(void)
 * body: 0042fb40-0042fd8b
 */

void FUN_0042fb40(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  byte *pbVar9;
  int iStack_ec;
  CHAR aCStack_e4 [32];
  byte abStack_c4 [196];
  
  FUN_004652f0(s_GAME_INI_004915e8);
  iVar2 = FUN_00465460(s_RACERS_004915fc,s_COUNT_004915f4);
  if (iVar2 != 6) {
    FUN_00463cf0((byte *)s__load_racer_info___s__d____Inval_00491628);
  }
  iVar8 = 0;
  if (0 < iVar2) {
    puVar7 = &DAT_00489a58;
    do {
      FUN_0047201f(aCStack_e4,&DAT_00491660);
      FUN_004654a0(s_RACERS_00491664,aCStack_e4,(LPSTR)abStack_c4,199);
      iVar2 = -1;
      pbVar9 = abStack_c4;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (bVar1 != 0);
      if (iVar2 == -2) {
        FUN_00463cf0((byte *)s__load_racer_info___s__d____No_va_00491690);
      }
      iVar2 = FUN_004654f0(abStack_c4,(uint *)0x0);
      if (iVar2 != 3) {
        FUN_00463cf0((byte *)s__load_racer_info___s__d____Inval_004916f4);
      }
      uVar3 = FUN_00465650(0);
      puVar7[-2] = uVar3;
      uVar3 = FUN_00465650(1);
      *puVar7 = uVar3;
      uVar3 = FUN_00465650(2);
      puVar7[-1] = uVar3;
      FUN_0047201f(aCStack_e4,(byte *)s_DAM_d_00491738);
      FUN_004654a0(s_RACERS_00491740,aCStack_e4,(LPSTR)abStack_c4,199);
      iVar2 = -1;
      pbVar9 = abStack_c4;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (bVar1 != 0);
      if (iVar2 == -2) {
        FUN_00463cf0((byte *)s__load_racer_info___s__d____No_va_0049176c);
      }
      iVar2 = FUN_004654f0(abStack_c4,(uint *)0x0);
      if (iVar2 != 8) {
        FUN_00463cf0((byte *)s__load_racer_info___s__d____Inval_004917d0);
      }
      iVar2 = 0;
      puVar5 = puVar7 + 0xc;
      do {
        uVar3 = FUN_00465650(iVar2);
        *puVar5 = uVar3;
        iVar2 = iVar2 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar2 < 8);
      FUN_0047201f(aCStack_e4,(byte *)s_VAL_d_00491814);
      FUN_004654a0(s_RACERS_0049181c,aCStack_e4,(LPSTR)abStack_c4,199);
      iVar2 = -1;
      pbVar9 = abStack_c4;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (bVar1 != 0);
      if (iVar2 == -2) {
        FUN_00463cf0((byte *)s__load_racer_info___s__d____No_va_00491848);
      }
      iVar2 = FUN_004654f0(abStack_c4,(uint *)0x0);
      if (iVar2 != 8) {
        FUN_00463cf0((byte *)s__load_racer_info___s__d____Inval_004918ac);
      }
      iVar2 = 0;
      pfVar6 = (float *)(puVar7 + 4);
      do {
        iVar4 = FUN_00465650(iVar2);
        iVar2 = iVar2 + 1;
        *pfVar6 = (float)iVar4;
        pfVar6 = pfVar6 + 1;
      } while (iVar2 < 8);
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 0x16;
    } while (iVar8 < iStack_ec);
  }
  return;
}


