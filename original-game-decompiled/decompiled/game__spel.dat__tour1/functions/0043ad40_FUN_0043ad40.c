
/* ==== FUN_0043ad40 @ 0043ad40 ==== 
 * signature: undefined __stdcall FUN_0043ad40(void)
 * body: 0043ad40-0043aeb9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043ad40(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  CHAR aCStack_150 [16];
  char local_140 [4];
  CHAR aCStack_13c [64];
  CHAR aCStack_fc [252];
  
  FUN_004652f0(s_LANGUAGE_INI_004956b0);
  _DAT_004dbe4c = FUN_00465460(s_SETTINGS_004956cc,s_language_004956c0);
  if (_DAT_004dbe4c == 0) {
    pcVar7 = s_NEDERLANDS_004956d8;
  }
  else if (_DAT_004dbe4c == 1) {
    pcVar7 = s_ENGELS_004956e4;
  }
  else {
    if (_DAT_004dbe4c != 2) {
      FUN_00463cf0((byte *)s__s___d__Illegal_language_set_in_l_00495718);
      goto LAB_0043adcb;
    }
    pcVar7 = s_DUITS_004956ec;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar8 + -uVar4;
  pcVar8 = local_140;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
LAB_0043adcb:
  iVar2 = FUN_00465460(s_SETTINGS_00495764,s_text_count_00495758);
  if ((iVar2 < 0) || (0x38 < iVar2)) {
    FUN_00463cf0((byte *)s__s___d__Illegal_value_for_nr__of_00495794);
  }
  iVar6 = 0;
  DAT_004dbe50 = iVar2;
  if (0 < iVar2) {
    do {
      wsprintfA(aCStack_150,&DAT_004957cc,iVar6);
      FUN_004654a0(aCStack_13c,aCStack_150,aCStack_fc,0xff);
      iVar3 = -1;
      pcVar7 = aCStack_fc;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (iVar3 == -2) {
        FUN_00463cf0((byte *)s__s___d__Couldn_t_find_text_for_i_004957f4);
      }
      iVar3 = FUN_0043ad10(iVar6);
      uVar4 = 0xffffffff;
      pcVar7 = aCStack_fc;
      do {
        pcVar8 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar8 + -uVar4;
      pcVar8 = &DAT_004dbe54 + iVar3 * 0x100;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      iVar6 = iVar6 + 1;
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
    } while (iVar6 < iVar2);
  }
  _DAT_004dbe48 = 1;
  return;
}


