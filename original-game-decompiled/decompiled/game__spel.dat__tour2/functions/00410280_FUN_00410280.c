
/* ==== FUN_00410280 @ 00410280 ==== 
 * signature: undefined __stdcall FUN_00410280(void)
 * body: 00410280-004103f4
 */

void FUN_00410280(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *unaff_EDI;
  char *pcVar6;
  bool bVar7;
  int local_154;
  CHAR local_150 [4];
  int local_14c;
  CHAR local_148 [8];
  char local_140 [32];
  CHAR local_120 [32];
  byte local_100 [256];
  
  FUN_004652f0(s_INTEL_INI_004886bc);
  FUN_0047201f(local_148,&DAT_004886c8);
  FUN_004654a0(s_AI_BEHAVIOR_004886cc,local_148,local_120,0x1f);
  FUN_004652f0(local_120);
  local_154 = 0;
  do {
    FUN_0047201f(local_150,&DAT_004886d8);
    FUN_004654a0(s_RACER_TYPES_004886dc,local_150,(LPSTR)local_100,0xff);
    local_14c = FUN_004654f0(local_100,(uint *)0x0);
    iVar2 = 0;
    if (0 < local_14c) {
      iVar4 = 1;
      do {
        FUN_004656a0(iVar2,local_140,(char *)0x1f,(size_t)unaff_EDI);
        iVar1 = 6;
        bVar7 = true;
        pcVar5 = local_140;
        pcVar6 = s_BOOST_004886e8;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          FUN_00410200(local_154,iVar4,(int)unaff_EDI);
          iVar2 = iVar2 + 2;
          iVar4 = iVar4 + 2;
        }
        else {
          FUN_0040ffc0(local_154,local_140,unaff_EDI);
        }
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar2 < local_14c);
    }
    local_154 = local_154 + 1;
    if (5 < local_154) {
      piVar3 = &DAT_004a4a90;
      do {
        FUN_0047201f(local_140,(byte *)s_DISTANCE_d_d_0048873c);
        iVar2 = FUN_00465460(s_RACER_DISTANCES_0048874c,local_140);
        *piVar3 = iVar2;
        if (iVar2 == 0) {
          FUN_00463cf0((byte *)s___s___d_Could_not_find_maximum_d_00488780);
        }
        piVar3 = piVar3 + 1;
      } while ((int)piVar3 < 0x4a4aa8);
      FUN_00463b40((byte *)s_Ready_loading_track_specific_AI_s_004887bc);
      return;
    }
  } while( true );
}


