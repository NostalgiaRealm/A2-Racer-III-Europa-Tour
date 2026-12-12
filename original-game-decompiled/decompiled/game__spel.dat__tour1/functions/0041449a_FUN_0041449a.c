
/* ==== FUN_0041449a @ 0041449a ==== 
 * signature: undefined __stdcall FUN_0041449a(int param_1, int param_2)
 * body: 0041449a-0041449f
 */

void FUN_0041449a(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  LPCSTR pCVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  LPCSTR pCVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  size_t unaff_EDI;
  byte *pbVar12;
  char *pcVar13;
  undefined1 uStack_2c0;
  undefined1 uStack_2bf;
  undefined1 uStack_2be;
  undefined1 uStack_2bd;
  int iStack_2bc;
  undefined1 auStack_2b8 [4];
  LPCSTR pCStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 auStack_2a8 [4];
  char *pcStack_2a4;
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [4];
  int iStack_264;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [16];
  char acStack_20c [256];
  byte abStack_10c [256];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0048031f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00414dd0(auStack_268,&uStack_2bd);
  uStack_4 = 0;
  FUN_00414dd0(auStack_258,&uStack_2be);
  uStack_4._0_1_ = 1;
  FUN_00414dd0(auStack_248,&uStack_2bf);
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  FUN_00414dd0(auStack_238,&uStack_2c0);
  auStack_2b8[0] = uStack_2c0;
  uStack_4 = 3;
  FUN_00405910(auStack_2b8,'\0');
  uStack_4 = CONCAT31(uStack_4._1_3_,4);
  pcVar3 = *(char **)(param_1 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "";
  }
  FUN_004652f0(pcVar3);
  pCVar4 = *(LPCSTR *)(param_2 + 4);
  if (pCVar4 == (LPCSTR)0x0) {
    pCVar4 = "";
  }
  iStack_2bc = FUN_00465460(pCVar4,s_COUNT_00489664);
  iVar11 = 0;
  if (0 < iStack_2bc) {
    do {
      puVar5 = FUN_004527c0(auStack_21c,&DAT_0048966c);
      uStack_4._0_1_ = 5;
      FUN_00405710(auStack_2b8,puVar5,0,0xffffffff);
      uStack_4 = CONCAT31(uStack_4._1_3_,4);
      FUN_00405910(auStack_21c,'\x01');
      pCVar4 = pCStack_2b4;
      if (pCStack_2b4 == (LPCSTR)0x0) {
        pCVar4 = "";
      }
      pCVar7 = *(LPCSTR *)(param_2 + 4);
      if (pCVar7 == (LPCSTR)0x0) {
        pCVar7 = "";
      }
      FUN_004654a0(pCVar7,pCVar4,(LPSTR)abStack_10c,0xff);
      iVar8 = -1;
      pbVar12 = abStack_10c;
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        bVar1 = *pbVar12;
        pbVar12 = pbVar12 + 1;
      } while (bVar1 != 0);
      if (iVar8 == -2) {
        FUN_00463cf0((byte *)s__s___d__No_settings_for_vehicle___00489694);
      }
      iVar8 = FUN_004654f0(abStack_10c,(uint *)0x0);
      if (iVar8 != 7) {
        FUN_00463cf0((byte *)s__s___d__Nr_args_incorrect__Ini___004896e8);
      }
      FUN_004656a0(0,acStack_20c,(char *)0xff,unaff_EDI);
      auStack_278[0] = uStack_2c0;
      FUN_00405910(auStack_278,'\0');
      uVar9 = 0xffffffff;
      pcVar3 = acStack_20c;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_00414df0(auStack_278,(undefined4 *)acStack_20c,~uVar9 - 1);
      uStack_4._0_1_ = 6;
      FUN_00405710(auStack_268,auStack_278,0,0xffffffff);
      uStack_4._0_1_ = 4;
      FUN_00405910(auStack_278,'\x01');
      FUN_004656a0(1,acStack_20c,(char *)0xff,unaff_EDI);
      auStack_298[0] = uStack_2c0;
      FUN_00405910(auStack_298,'\0');
      uVar9 = 0xffffffff;
      pcVar3 = acStack_20c;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_00414df0(auStack_298,(undefined4 *)acStack_20c,~uVar9 - 1);
      uStack_4._0_1_ = 7;
      FUN_00405710(auStack_258,auStack_298,0,0xffffffff);
      uStack_4._0_1_ = 4;
      FUN_00405910(auStack_298,'\x01');
      FUN_004656a0(2,acStack_20c,(char *)0xff,unaff_EDI);
      auStack_288[0] = uStack_2c0;
      FUN_00405910(auStack_288,'\0');
      uVar9 = 0xffffffff;
      pcVar3 = acStack_20c;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_00414df0(auStack_288,(undefined4 *)acStack_20c,~uVar9 - 1);
      uStack_4._0_1_ = 8;
      FUN_00405710(auStack_248,auStack_288,0,0xffffffff);
      uStack_4 = CONCAT31(uStack_4._1_3_,4);
      FUN_00405910(auStack_288,'\x01');
      FUN_004656a0(3,acStack_20c,(char *)0xff,unaff_EDI);
      auStack_2a8[0] = uStack_2c0;
      FUN_00405910(auStack_2a8,'\0');
      uVar9 = 0xffffffff;
      pcVar3 = acStack_20c;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      uVar9 = ~uVar9 - 1;
      uVar6 = FUN_00405980(auStack_2a8,uVar9,'\x01');
      if ((char)uVar6 != '\0') {
        pcVar3 = acStack_20c;
        pcVar13 = pcStack_2a4;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar13 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar13 = pcVar13 + 1;
        }
        FUN_00405960(auStack_2a8,uVar9);
      }
      uStack_4._0_1_ = 9;
      FUN_00405710(auStack_238,auStack_2a8,0,0xffffffff);
      uStack_4 = CONCAT31(uStack_4._1_3_,4);
      FUN_00405910(auStack_2a8,'\x01');
      uStack_228 = FUN_00465650(4);
      uStack_224 = FUN_00465650(5);
      uStack_220 = FUN_00465650(6);
      FUN_00414fa0(DAT_004a4ef4,*(undefined1 **)((int)DAT_004a4ef4 + 8),1,auStack_268);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iStack_2bc);
  }
  if (pCStack_2b4 != (LPCSTR)0x0) {
    cVar2 = pCStack_2b4[-1];
    if ((cVar2 == '\0') || (cVar2 == -1)) {
      FUN_00471287(pCStack_2b4 + -1);
    }
    else {
      pCStack_2b4[-1] = cVar2 + -1;
    }
  }
  pCStack_2b4 = (LPCSTR)0x0;
  uStack_2b0 = 0;
  uStack_2ac = 0;
  uStack_4 = 0xc;
  FUN_00405910(auStack_238,'\x01');
  uStack_4._0_1_ = 0xb;
  FUN_00405910(auStack_248,'\x01');
  uStack_4 = CONCAT31(uStack_4._1_3_,10);
  FUN_00405910(auStack_258,'\x01');
  if (iStack_264 != 0) {
    cVar2 = *(char *)(iStack_264 + -1);
    if ((cVar2 != '\0') && (cVar2 != -1)) {
      *(char *)(iStack_264 + -1) = cVar2 + -1;
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00471287((LPVOID)(iStack_264 + -1));
  }
  ExceptionList = pvStack_c;
  return;
}


