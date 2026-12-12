
/* ==== FUN_0042e600 @ 0042e600 ==== 
 * signature: undefined __cdecl FUN_0042e600(char * param_1)
 * body: 0042e600-0042e8d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042e600(char *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  size_t unaff_ESI;
  byte *pbVar4;
  char *pcVar5;
  size_t sVar6;
  char acStack_13c [28];
  CHAR local_120 [4];
  char acStack_11c [28];
  byte local_100 [4];
  byte abStack_fc [252];
  
  FUN_004652f0(s_game_ini_00490960);
  FUN_00465460(s_ETAPPE_00490958,s_ETAPPE_0049096c);
  FUN_004652f0(param_1);
  pcVar5 = s_PROGRAM_00490928;
  uVar2 = FUN_00465460(s_PROGRAM_00490928,s_RESOLUTION_00490974);
  FUN_0042dc10(uVar2,pcVar5);
  FUN_004654a0(s_PROGRAM_00490928,&DAT_00490980,&stack0xfffffec0,0x1f);
  FUN_0042dc60(&stack0xfffffec0);
  iVar3 = FUN_00465460(s_PROGRAM_00490928,s_FOCUS_00490988);
  FUN_0042e020(iVar3);
  iVar3 = FUN_00465460(s_MOUSE_00490950,&DAT_00490990);
  FUN_0042dd70(iVar3);
  pcVar5 = s_SOUND_00490930;
  uVar2 = FUN_00465460(s_SOUND_00490930,s_BUFFERS_00490998);
  FUN_0042de30(uVar2,pcVar5);
  iVar3 = FUN_00465460(s_SOUND_00490930,&DAT_004909a0);
  FUN_0042dde0(iVar3);
  uVar2 = FUN_00465460(s_SOUND_00490930,s_MUSICVOLUME_004909a4);
  FUN_0042de80(uVar2);
  uVar2 = FUN_00465460(s_SOUND_00490930,s_SFXVOLUME_004909b0);
  FUN_0042dea0(uVar2);
  uVar2 = FUN_00465460(s_SOUND_00490930,s_POLICEVOLUME_004909bc);
  FUN_0042dec0(uVar2);
  FUN_004654a0((LPCSTR)&PTR_LAB_0049094c,s_RCSFILE_004909cc,&stack0xfffffec0,0x1f);
  FUN_0042dcb0(&stack0xfffffec0);
  FUN_0047201f(local_120,(byte *)s_etappe_d_004909d4);
  FUN_004654a0(s_PALET_00490944,local_120,(LPSTR)local_100,199);
  iVar3 = FUN_004654f0(local_100,(uint *)0x0);
  if (iVar3 != 2) {
    FUN_00463cf0((byte *)s__load_palette_info___s__d____Inv_00490a04);
  }
  sVar6 = 0;
  FUN_004656a0(0,acStack_13c,(char *)0xc,unaff_ESI);
  FUN_004656a0(1,acStack_11c,(char *)0xc,sVar6);
  FUN_0042dee0(acStack_13c,acStack_11c);
  FUN_00463b40((byte *)s_etappe_nummer_for_palet____d___s_00490a48);
  iVar3 = FUN_00465460(s_PALET_00490944,&DAT_00490a70);
  FUN_0042df40(iVar3);
  iVar3 = FUN_00465460(s_HELPDESK_00490938,s_DEBUGON_00490a78);
  FUN_0042dfb0(iVar3);
  DAT_0048fc88 = FUN_00465460(s_DIRECTX_00490a88,s_INDEX_00490a80);
  FUN_004654a0(s_DIRECTX_00490a98,&DAT_00490a90,&DAT_0048fc9c,199);
  FUN_004654a0(s_DIRECTX_00490aa8,&DAT_00490aa0,(LPSTR)abStack_fc,199);
  iVar3 = -1;
  pbVar4 = abStack_fc;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  if (iVar3 != -2) {
    FUN_004654f0(abStack_fc,(uint *)0x0);
    _DAT_0048fc8c = FUN_00465650(0);
    _DAT_0048fc90 = FUN_00465650(1);
    _DAT_0048fc92 = FUN_00465650(2);
    DAT_0048fc94 = FUN_00465650(3);
    DAT_0048fc95 = FUN_00465650(4);
    DAT_0048fc96 = FUN_00465650(5);
    DAT_0048fc97 = FUN_00465650(6);
    DAT_0048fc98 = FUN_00465650(7);
    DAT_0048fc99 = FUN_00465650(8);
    DAT_0048fc9a = FUN_00465650(9);
    DAT_0048fc9b = FUN_00465650(10);
  }
  return;
}


