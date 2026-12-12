
/* ==== FUN_00430870 @ 00430870 ==== 
 * signature: undefined __stdcall FUN_00430870(void)
 * body: 00430870-00430aac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00430870(void)

{
  int iVar1;
  LPCSTR pCVar2;
  uint unaff_EDI;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  CHAR *pCVar6;
  CHAR local_428 [32];
  CHAR local_408 [1028];
  
  FUN_00463b40((byte *)s_Entry_write_player_info_00492180);
  pcVar4 = s_GAME_INI_0049219c;
  FUN_004652f0(s_GAME_INI_0049219c);
  FUN_00465400(s_PLAYER_004921b4,s_finished_004921a8,DAT_004da8d4,(uint)pcVar4);
  iVar1 = 0;
  if (0 < (int)DAT_004da4b8) {
    puVar3 = &DAT_004dabec;
    do {
      iVar1 = iVar1 + 1;
      pCVar6 = local_428;
      FUN_0047201f(pCVar6,(byte *)s_lap__d_time_004921bc);
      FUN_00465400(s_PLAYER_004921c8,local_428,(LPCSTR)*puVar3,(uint)pCVar6);
      puVar3 = puVar3 + 1;
    } while (iVar1 < (int)DAT_004da4b8);
  }
  FUN_00465400(s_PLAYER_004921dc,s_lapcount_004921d0,DAT_004da4b8,unaff_EDI);
  FUN_00435b70(DAT_004dbc9c / DAT_00494784);
  if (DAT_004da8d4 != (LPCSTR)0x0) {
    pCVar2 = (LPCSTR)FUN_00435bb0();
    pcVar4 = s_PLAYER_004921ec;
    FUN_00465400(s_PLAYER_004921ec,s_money_004921e4,pCVar2,unaff_EDI);
    pCVar2 = (LPCSTR)FUN_00435b60();
    pcVar5 = s_PLAYER_00492200;
    FUN_00465400(s_PLAYER_00492200,s_radarbonus_004921f4,pCVar2,(uint)pcVar4);
    pCVar2 = (LPCSTR)FUN_00435b90();
    pcVar4 = s_PLAYER_0049221c;
    FUN_00465400(s_PLAYER_0049221c,s_checkpoint_money_00492208,pCVar2,(uint)pcVar5);
    pCVar2 = (LPCSTR)FUN_00435cf0();
    pcVar5 = s_PLAYER_0049222c;
    FUN_00465400(s_PLAYER_0049222c,s_damage_00492224,pCVar2,(uint)pcVar4);
    pcVar4 = s_PLAYER_00492240;
    FUN_00465400(s_PLAYER_00492240,s_tracktime_00492234,DAT_004da8dc,(uint)pcVar5);
    FUN_00465400(s_PLAYER_00492254,s_position_00492248,DAT_004da8e0,(uint)pcVar4);
    FUN_0047201f(local_428,(byte *)s_DAMAGE_MESH_0049225c);
    FUN_0047201f(local_408,(byte *)s__d__d__d__d__d__d__d__d_00492268);
    FUN_004653c0(s_PLAYER_00492280,local_428,local_408);
    FUN_0047201f(local_428,(byte *)s_DAMAGE_VALUE_00492288);
    FUN_0047201f(local_408,(byte *)s__f__f__f__f__f__f__f__f_00492298);
    FUN_004653c0(s_PLAYER_004922b0,local_428,local_408);
  }
  return;
}


