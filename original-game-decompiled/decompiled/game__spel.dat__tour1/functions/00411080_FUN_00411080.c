
/* ==== FUN_00411080 @ 00411080 ==== 
 * signature: undefined __thiscall FUN_00411080(void * this, int param_1)
 * body: 00411080-0041137b
 */

void __thiscall FUN_00411080(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  CHAR *pCVar6;
  char *pcVar7;
  CHAR *pCVar8;
  undefined1 auStack_d4 [4];
  CHAR *pCStack_d0;
  uint uStack_cc;
  void *local_c8;
  int iStack_c4;
  undefined **ppuStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  CHAR aCStack_88 [64];
  CHAR aCStack_48 [60];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0048020d;
  pvStack_c = ExceptionList;
  local_c8 = this;
  if ((param_1 < 0) || (ExceptionList = &pvStack_c, 0x31 < param_1)) {
    ExceptionList = &pvStack_c;
    FUN_00463cf0((byte *)s__s___d___Location___d__out_of_ra_00488914);
  }
  if (*(int *)((int)this + param_1 * 4 + 0x8c) == -1) {
    wsprintfA(aCStack_88,s_CE_dL_d_00488964,DAT_004da458,param_1);
    wsprintfA(aCStack_48,s_CE_dL_d_wav_0048896c,DAT_004da458,param_1);
    FUN_00463b40((byte *)s_COPRADIO_Loading_location_type___00488978);
    iVar2 = FUN_00453750(&DAT_004da974,s_COPRADIO_004889a8);
    uStack_bc = *(undefined4 *)(iVar2 + 4);
    uStack_b8 = *(undefined4 *)(iVar2 + 8);
    uStack_b4 = *(undefined4 *)(iVar2 + 0xc);
    uStack_b0 = *(undefined4 *)(iVar2 + 0x10);
    uStack_ac = *(undefined4 *)(iVar2 + 0x14);
    auStack_a8[0] = *(undefined1 *)(iVar2 + 0x18);
    FUN_00405910(auStack_a8,'\0');
    FUN_00405710(auStack_a8,(undefined1 *)(iVar2 + 0x18),0,0xffffffff);
    FUN_00411fd0(auStack_98,(undefined1 *)(iVar2 + 0x28));
    ppuStack_c0 = &PTR_FUN_004813c0;
    FUN_00463b40((byte *)s_COPRADIO_Got_default_type_004889b4);
    FUN_00405910(auStack_d4,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = aCStack_88;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar3 = FUN_00405980(auStack_d4,uVar4,'\x01');
    if ((char)uVar3 != '\0') {
      pCVar6 = aCStack_88;
      pCVar8 = pCStack_d0;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pCVar8 = *(undefined4 *)pCVar6;
        pCVar6 = pCVar6 + 4;
        pCVar8 = pCVar8 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pCVar8 = *pCVar6;
        pCVar6 = pCVar6 + 1;
        pCVar8 = pCVar8 + 1;
      }
      FUN_00405960(auStack_d4,uVar4);
    }
    FUN_00405710(auStack_98,auStack_d4,0,0xffffffff);
    FUN_00405910(auStack_d4,'\x01');
    FUN_00405910(auStack_d4,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = aCStack_48;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar3 = FUN_00405980(auStack_d4,uVar4,'\x01');
    if ((char)uVar3 != '\0') {
      pCVar6 = aCStack_48;
      pCVar8 = pCStack_d0;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pCVar8 = *(undefined4 *)pCVar6;
        pCVar6 = pCVar6 + 4;
        pCVar8 = pCVar8 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pCVar8 = *pCVar6;
        pCVar6 = pCVar6 + 1;
        pCVar8 = pCVar8 + 1;
      }
      pCStack_d0[uVar4] = '\0';
      uStack_cc = uVar4;
    }
    FUN_00405710(auStack_a8,auStack_d4,0,0xffffffff);
    if (pCStack_d0 != (CHAR *)0x0) {
      cVar1 = pCStack_d0[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00471287(pCStack_d0 + -1);
      }
      else {
        pCStack_d0[-1] = cVar1 + -1;
      }
    }
    pCStack_d0 = (CHAR *)0x0;
    uStack_cc = 0;
    local_c8 = (void *)0x0;
    FUN_00463b40((byte *)s_COPRADIO_Adding_new_type_004889d0);
    FUN_00453800(&DAT_004da974,(uint)&ppuStack_c0);
    FUN_00463b40((byte *)s_COPRADIO_Creating_soundsource_004889ec);
    uVar3 = FUN_004534e0(&DAT_004da964,aCStack_88);
    *(undefined4 *)(iStack_c4 + 0x8c + param_1 * 4) = uVar3;
    FUN_00463b40((byte *)s_COPRADIO_done_with_location__d_00488a0c);
    FUN_00453c90(&ppuStack_c0);
  }
  else {
    FUN_00463b40((byte *)s_COPRADIO__location_allready_load_00488940);
  }
  ExceptionList = pcStack_8;
  return;
}


