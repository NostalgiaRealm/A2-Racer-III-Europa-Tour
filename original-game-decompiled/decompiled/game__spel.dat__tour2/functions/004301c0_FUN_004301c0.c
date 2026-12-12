
/* ==== FUN_004301c0 @ 004301c0 ==== 
 * signature: undefined __stdcall FUN_004301c0(void)
 * body: 004301c0-00430421
 */

void FUN_004301c0(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  float *pfVar7;
  CHAR aCStack_e4 [32];
  byte abStack_c4 [196];
  
  FUN_00463b40((byte *)s_Entry_load_player_info_00491bd0);
  FUN_004652f0(s_GAME_INI_00491be8);
  iVar5 = 0;
  FUN_00435bc0(0);
  FUN_00435b40(0);
  FUN_00435b70(0);
  FUN_00463b40((byte *)s_set_game_playercar_00491bf4);
  DAT_004da8a4 = FUN_00465460(s_PLAYER_00491c0c,&DAT_00491c08);
  if ((DAT_004da8a4 < 0) || (10 < DAT_004da8a4)) {
    FUN_00463cf0((byte *)s__set_player_info___s__d____Inval_00491c38);
  }
  DAT_004da87c = FUN_00465460(s_PLAYER_00491c6c,s_copland_00491c64);
  DAT_004da8e0 = FUN_00465460(s_PLAYER_00491c80,s_position_00491c74);
  if (DAT_004da8e0 < 0) {
    DAT_004da8e0 = 0;
  }
  else if (6 < DAT_004da8e0) {
    DAT_004da8e0 = 6;
  }
  if (DAT_004da520 == 0) {
    DAT_004da8e0 = 0;
  }
  uVar2 = FUN_00465460(s_PLAYER_00491c90,s_DAMAGE_00491c88);
  FUN_00435d00(uVar2);
  FUN_0047201f(aCStack_e4,(byte *)s_DAMAGE_MESH_00491c98);
  FUN_004654a0(s_PLAYER_00491ca4,aCStack_e4,(LPSTR)abStack_c4,199);
  FUN_00463b40((byte *)s_Buffer_read___s__00491cac);
  iVar3 = -1;
  pbVar6 = abStack_c4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  if (iVar3 == -2) {
    FUN_00463cf0((byte *)s__load_player_info___s__d____No_v_00491ce4);
  }
  iVar3 = FUN_004654f0(abStack_c4,(uint *)0x0);
  if (iVar3 != 8) {
    FUN_00463cf0((byte *)s__load_player_info___s__d____Inva_00491d48);
  }
  iVar3 = 0;
  puVar4 = &DAT_004da918;
  do {
    uVar2 = FUN_00465650(iVar3);
    *puVar4 = uVar2;
    FUN_00465650(iVar3);
    FUN_00463b40((byte *)s_Region__d__value__d__00491d94);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + 1;
  } while ((int)puVar4 < 0x4da938);
  FUN_0047201f(aCStack_e4,(byte *)s_DAMAGE_VALUE_00491dac);
  FUN_004654a0(s_PLAYER_00491dbc,aCStack_e4,(LPSTR)abStack_c4,199);
  FUN_00463b40((byte *)s_Buffer_read___s__00491dc4);
  iVar3 = -1;
  pbVar6 = abStack_c4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  if (iVar3 == -2) {
    FUN_00463cf0((byte *)s__load_player_info___s__d____No_v_00491dfc);
  }
  iVar3 = FUN_004654f0(abStack_c4,(uint *)0x0);
  if (iVar3 != 8) {
    FUN_00463cf0((byte *)s__load_player_info___s__d____Inva_00491e60);
  }
  pfVar7 = (float *)&DAT_004da8f8;
  do {
    iVar3 = FUN_00465650(iVar5);
    *pfVar7 = (float)iVar3;
    FUN_00465650(iVar5);
    FUN_00463b40((byte *)s_Region__d__value__f__00491eac);
    pfVar7 = pfVar7 + 1;
    iVar5 = iVar5 + 1;
  } while ((int)pfVar7 < 0x4da918);
  return;
}


