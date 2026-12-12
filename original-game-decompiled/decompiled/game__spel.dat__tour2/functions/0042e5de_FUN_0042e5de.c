
/* ==== FUN_0042e5de @ 0042e5de ==== 
 * signature: undefined __fastcall FUN_0042e5de(int param_1, int param_2, char * param_3)
 * body: 0042e5de-0042e5df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0042e5de(int param_1,int param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  size_t unaff_ESI;
  byte *pbVar4;
  bool in_OF;
  int unaff_retaddr;
  char *pcVar5;
  size_t sVar6;
  char acStack_13c [28];
  CHAR aCStack_120 [4];
  char acStack_11c [28];
  byte abStack_100 [4];
  byte abStack_fc [228];
  undefined4 uStack_18;
  
  if (!in_OF) {
    *(char *)(param_2 + 1) = *(char *)(param_2 + 1) + (char)((uint)param_1 >> 8);
    uStack_18 = 0x42e5da;
    FUN_00466020(param_1,0,0xff,0x40,param_1,unaff_retaddr,(int)param_3);
    return;
  }
  *(char *)(param_1 + -0x1b) = *(char *)(param_1 + -0x1b) + (char)((uint)(param_2 + 1) >> 8);
  *(char *)(param_1 + -0x1b) = *(char *)(param_1 + -0x1b) + (char)((uint)(param_2 + 2) >> 8);
  *(char *)(param_1 + -0x76ffbd1b) = *(char *)(param_1 + -0x76ffbd1b) + (char)param_1;
  iVar2 = in(0x42);
  *(char *)(param_1 + -0x1b) = *(char *)(param_1 + -0x1b) + (char)((uint)(param_2 + 3) >> 8);
  *(char *)(iVar2 + -0x6f6f6f70) = *(char *)(iVar2 + -0x6f6f6f70) + (char)param_2 + '\x04';
  FUN_004652f0(s_game_ini_00490960);
  FUN_00465460(s_ETAPPE_00490958,s_ETAPPE_0049096c);
  FUN_004652f0(param_3);
  pcVar5 = s_PROGRAM_00490928;
  uVar3 = FUN_00465460(s_PROGRAM_00490928,s_RESOLUTION_00490974);
  FUN_0042dc10(uVar3,pcVar5);
  FUN_004654a0(s_PROGRAM_00490928,&DAT_00490980,&stack0xfffffec0,0x1f);
  FUN_0042dc60(&stack0xfffffec0);
  iVar2 = FUN_00465460(s_PROGRAM_00490928,s_FOCUS_00490988);
  FUN_0042e020(iVar2);
  iVar2 = FUN_00465460(s_MOUSE_00490950,&DAT_00490990);
  FUN_0042dd70(iVar2);
  pcVar5 = s_SOUND_00490930;
  uVar3 = FUN_00465460(s_SOUND_00490930,s_BUFFERS_00490998);
  FUN_0042de30(uVar3,pcVar5);
  iVar2 = FUN_00465460(s_SOUND_00490930,&DAT_004909a0);
  FUN_0042dde0(iVar2);
  uVar3 = FUN_00465460(s_SOUND_00490930,s_MUSICVOLUME_004909a4);
  FUN_0042de80(uVar3);
  uVar3 = FUN_00465460(s_SOUND_00490930,s_SFXVOLUME_004909b0);
  FUN_0042dea0(uVar3);
  uVar3 = FUN_00465460(s_SOUND_00490930,s_POLICEVOLUME_004909bc);
  FUN_0042dec0(uVar3);
  FUN_004654a0((LPCSTR)&PTR_LAB_0049094c,s_RCSFILE_004909cc,&stack0xfffffec0,0x1f);
  FUN_0042dcb0(&stack0xfffffec0);
  FUN_0047201f(aCStack_120,(byte *)s_etappe_d_004909d4);
  FUN_004654a0(s_PALET_00490944,aCStack_120,(LPSTR)abStack_100,199);
  iVar2 = FUN_004654f0(abStack_100,(uint *)0x0);
  if (iVar2 != 2) {
    FUN_00463cf0((byte *)s__load_palette_info___s__d____Inv_00490a04);
  }
  sVar6 = 0;
  FUN_004656a0(0,acStack_13c,(char *)0xc,unaff_ESI);
  FUN_004656a0(1,acStack_11c,(char *)0xc,sVar6);
  FUN_0042dee0(acStack_13c,acStack_11c);
  FUN_00463b40((byte *)s_etappe_nummer_for_palet____d___s_00490a48);
  iVar2 = FUN_00465460(s_PALET_00490944,&DAT_00490a70);
  FUN_0042df40(iVar2);
  iVar2 = FUN_00465460(s_HELPDESK_00490938,s_DEBUGON_00490a78);
  FUN_0042dfb0(iVar2);
  DAT_0048fc88 = FUN_00465460(s_DIRECTX_00490a88,s_INDEX_00490a80);
  FUN_004654a0(s_DIRECTX_00490a98,&DAT_00490a90,&DAT_0048fc9c,199);
  FUN_004654a0(s_DIRECTX_00490aa8,&DAT_00490aa0,(LPSTR)abStack_fc,199);
  iVar2 = -1;
  pbVar4 = abStack_fc;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  if (iVar2 != -2) {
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


