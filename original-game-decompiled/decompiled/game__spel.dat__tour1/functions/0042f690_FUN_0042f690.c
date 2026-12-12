
/* ==== FUN_0042f690 @ 0042f690 ==== 
 * signature: undefined __stdcall FUN_0042f690(void)
 * body: 0042f690-0042f7cc
 */

void FUN_0042f690(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *local_110 [2];
  CHAR aCStack_108 [12];
  CHAR aCStack_fc [252];
  
  local_110[0] = s_wait_hi_004911cc;
  FUN_004652f0(s_RASER_INI_004911d4);
  if ((DAT_004da450 != 0) && (DAT_004da450 != 1)) {
    FUN_00463cf0((byte *)s__s___d__Unknown_resolution__Reso_00491204);
  }
  iVar5 = 0;
  if (0 < DAT_004d91c0) {
    pcVar6 = (char *)&DAT_004aabbc;
    do {
      FUN_0047201f(aCStack_108,&DAT_00491234);
      FUN_004654a0(local_110[DAT_004da454 == 0],aCStack_108,aCStack_fc,199);
      iVar2 = -1;
      pcVar7 = aCStack_fc;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (iVar2 == -2) {
        FUN_00463cf0((byte *)s__s___d__No_fname_found_for_PCX__E_0049125c);
      }
      uVar3 = 0xffffffff;
      pcVar7 = aCStack_fc;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (0xc < (int)(~uVar3 - 1)) {
        iVar2 = -1;
        pcVar7 = aCStack_fc;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        FUN_00463cf0((byte *)s__s___d__Filename_too_long_in_ini_004912bc);
      }
      uVar3 = 0xffffffff;
      pcVar7 = aCStack_fc;
      do {
        pcVar8 = pcVar7;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar7 = pcVar8 + -uVar3;
      pcVar8 = pcVar6;
      for (uVar4 = uVar3 >> 2; iVar2 = DAT_004d91c0, uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      iVar5 = iVar5 + 1;
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      pcVar6 = pcVar6 + 0xd;
    } while (iVar5 < iVar2);
  }
  return;
}


