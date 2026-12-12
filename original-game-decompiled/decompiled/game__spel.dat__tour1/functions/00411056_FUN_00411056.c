
/* ==== FUN_00411056 @ 00411056 ==== 
 * signature: undefined __fastcall FUN_00411056(int param_1, char param_2, int param_3)
 * body: 00411056-00411057
 */

void __fastcall FUN_00411056(int param_1,char param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte *in_EAX;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar12;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  byte bVar13;
  undefined4 unaff_EBX;
  CHAR *pCVar14;
  CHAR *pCVar15;
  bool bVar16;
  undefined1 auStack_d4 [4];
  CHAR *pCStack_d0;
  uint uStack_cc;
  byte *pbStack_c8;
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
  
  bVar13 = param_2 + (char)*(undefined4 *)in_EAX;
  pbVar8 = (byte *)(param_1 + 1);
  bVar1 = *in_EAX;
  bVar7 = (byte)pbVar8;
  *in_EAX = *in_EAX + bVar7;
  bVar12 = *pbVar8;
  bVar4 = (byte)in_EAX;
  bVar2 = *pbVar8;
  *pbVar8 = bVar2 + bVar4 + CARRY1(bVar1,bVar7);
  *in_EAX = *in_EAX + bVar13 + (CARRY1(bVar12,bVar4) || CARRY1(bVar2 + bVar4,CARRY1(bVar1,bVar7)));
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + (byte)unaff_EBX;
  *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + bVar4 + CARRY1(bVar1,(byte)unaff_EBX);
  *in_EAX = *in_EAX & bVar13;
  pcVar9 = (char *)(param_1 + 3);
  bVar1 = *in_EAX;
  bVar12 = (byte)((uint)pcVar9 >> 8);
  *in_EAX = *in_EAX + bVar12;
  *pcVar9 = *pcVar9 + bVar4 + CARRY1(bVar1,bVar12);
  *in_EAX = *in_EAX ^ bVar13;
  pbStack_c8 = (byte *)(param_1 + 4);
  bVar1 = *in_EAX;
  bVar12 = (byte)((uint)unaff_EBX >> 8);
  *in_EAX = *in_EAX + bVar12;
  bVar16 = CARRY1(*pbStack_c8,bVar4) || CARRY1(*pbStack_c8 + bVar4,CARRY1(bVar1,bVar12));
  *pbStack_c8 = *pbStack_c8 + bVar4 + CARRY1(bVar1,bVar12);
  bVar1 = *pbStack_c8;
  bVar12 = *pbStack_c8 + bVar4 + 1;
  *pbStack_c8 = bVar12 + bVar16;
  *pbStack_c8 = *pbStack_c8 + bVar4 + (CARRY1(bVar1,bVar4 + 1) || CARRY1(bVar12,bVar16));
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0048020d;
  pvStack_c = ExceptionList;
  if ((param_3 < 0) || (ExceptionList = &pvStack_c, 0x31 < param_3)) {
    ExceptionList = &pvStack_c;
    FUN_00463cf0((byte *)s__s___d___Location___d__out_of_ra_00488914);
  }
  if (*(int *)(param_1 + 0x90 + param_3 * 4) == -1) {
    wsprintfA(aCStack_88,s_CE_dL_d_00488964,DAT_004da458,param_3);
    wsprintfA(aCStack_48,s_CE_dL_d_wav_0048896c,DAT_004da458,param_3);
    FUN_00463b40((byte *)s_COPRADIO_Loading_location_type___00488978);
    iVar5 = FUN_00453750(&DAT_004da974,s_COPRADIO_004889a8);
    uStack_bc = *(undefined4 *)(iVar5 + 4);
    uStack_b8 = *(undefined4 *)(iVar5 + 8);
    uStack_b4 = *(undefined4 *)(iVar5 + 0xc);
    uStack_b0 = *(undefined4 *)(iVar5 + 0x10);
    uStack_ac = *(undefined4 *)(iVar5 + 0x14);
    auStack_a8[0] = *(undefined1 *)(iVar5 + 0x18);
    FUN_00405910(auStack_a8,'\0');
    FUN_00405710(auStack_a8,(undefined1 *)(iVar5 + 0x18),0,0xffffffff);
    FUN_00411fd0(auStack_98,(undefined1 *)(iVar5 + 0x28));
    ppuStack_c0 = &PTR_FUN_004813c0;
    FUN_00463b40((byte *)s_COPRADIO_Got_default_type_004889b4);
    FUN_00405910(auStack_d4,'\0');
    uVar10 = 0xffffffff;
    pcVar9 = aCStack_88;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    uVar10 = ~uVar10 - 1;
    uVar6 = FUN_00405980(auStack_d4,uVar10,'\x01');
    if ((char)uVar6 != '\0') {
      pCVar14 = aCStack_88;
      pCVar15 = pCStack_d0;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pCVar15 = *(undefined4 *)pCVar14;
        pCVar14 = pCVar14 + 4;
        pCVar15 = pCVar15 + 4;
      }
      for (uVar11 = uVar10 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pCVar15 = *pCVar14;
        pCVar14 = pCVar14 + 1;
        pCVar15 = pCVar15 + 1;
      }
      FUN_00405960(auStack_d4,uVar10);
    }
    FUN_00405710(auStack_98,auStack_d4,0,0xffffffff);
    FUN_00405910(auStack_d4,'\x01');
    FUN_00405910(auStack_d4,'\0');
    uVar10 = 0xffffffff;
    pcVar9 = aCStack_48;
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    uVar10 = ~uVar10 - 1;
    uVar6 = FUN_00405980(auStack_d4,uVar10,'\x01');
    if ((char)uVar6 != '\0') {
      pCVar14 = aCStack_48;
      pCVar15 = pCStack_d0;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pCVar15 = *(undefined4 *)pCVar14;
        pCVar14 = pCVar14 + 4;
        pCVar15 = pCVar15 + 4;
      }
      for (uVar11 = uVar10 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pCVar15 = *pCVar14;
        pCVar14 = pCVar14 + 1;
        pCVar15 = pCVar15 + 1;
      }
      pCStack_d0[uVar10] = '\0';
      uStack_cc = uVar10;
    }
    FUN_00405710(auStack_a8,auStack_d4,0,0xffffffff);
    if (pCStack_d0 != (CHAR *)0x0) {
      cVar3 = pCStack_d0[-1];
      if ((cVar3 == '\0') || (cVar3 == -1)) {
        FUN_00471287(pCStack_d0 + -1);
      }
      else {
        pCStack_d0[-1] = cVar3 + -1;
      }
    }
    pCStack_d0 = (CHAR *)0x0;
    uStack_cc = 0;
    pbStack_c8 = (byte *)0x0;
    FUN_00463b40((byte *)s_COPRADIO_Adding_new_type_004889d0);
    FUN_00453800(&DAT_004da974,(uint)&ppuStack_c0);
    FUN_00463b40((byte *)s_COPRADIO_Creating_soundsource_004889ec);
    uVar6 = FUN_004534e0(&DAT_004da964,aCStack_88);
    *(undefined4 *)(iStack_c4 + 0x8c + param_3 * 4) = uVar6;
    FUN_00463b40((byte *)s_COPRADIO_done_with_location__d_00488a0c);
    FUN_00453c90(&ppuStack_c0);
  }
  else {
    FUN_00463b40((byte *)s_COPRADIO__location_allready_load_00488940);
  }
  ExceptionList = pcStack_8;
  return;
}


