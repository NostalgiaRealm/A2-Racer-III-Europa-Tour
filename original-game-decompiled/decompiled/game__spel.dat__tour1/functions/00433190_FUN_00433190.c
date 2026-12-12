
/* ==== FUN_00433190 @ 00433190 ==== 
 * signature: undefined __stdcall FUN_00433190(void)
 * body: 00433190-00433635
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00433190(void)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  LPCSTR pCVar6;
  FILE *pFVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int unaff_EDI;
  char *pcVar11;
  undefined4 in_stack_ffffff80;
  undefined4 in_stack_ffffff84;
  int in_stack_ffffff88;
  undefined4 in_stack_ffffff8c;
  float fVar12;
  int iVar13;
  code *pcVar14;
  code *pcVar15;
  float fVar16;
  undefined1 local_3c [4];
  int local_38;
  undefined1 local_2c [4];
  LPCSTR pCStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004804c0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00405910(local_3c,'\0');
  local_4 = 0;
  FUN_00405910(local_2c,'\0');
  local_4._0_1_ = 1;
  if (DAT_004da87c == 0) {
    puVar4 = FUN_004527c0(local_1c,(byte *)s_RACER__d_00492fa8);
    local_4._0_1_ = 3;
    FUN_00405710(local_3c,puVar4,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00405910(local_1c,'\x01');
  }
  else {
    FUN_00405910(local_1c,'\0');
    uVar8 = 0xffffffff;
    pcVar11 = (char *)&DAT_00492f60;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8 - 1;
    uVar3 = FUN_00405980(local_1c,uVar8,'\x01');
    if ((char)uVar3 != '\0') {
      puVar10 = &DAT_00492f60;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *local_18 = *puVar10;
        puVar10 = puVar10 + 1;
        local_18 = local_18 + 1;
      }
      for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)local_18 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        local_18 = (undefined4 *)((int)local_18 + 1);
      }
      FUN_00405960(local_1c,uVar8);
    }
    local_4._0_1_ = 2;
    FUN_00405710(local_3c,local_1c,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00405910(local_1c,'\x01');
    DAT_004da8a4 = FUN_00414b00(&DAT_004a4ef0,(int)local_3c);
    if (DAT_004da8a4 == -1) {
      FUN_00463cf0((byte *)s__s___d__Could_not_find_car__s_00492f88);
    }
  }
  iVar5 = FUN_00414b70(&DAT_004a4ef0,(int)local_3c);
  fVar2 = *(float *)(iVar5 + 0x44);
  iVar5 = FUN_00414b70(&DAT_004a4ef0,(int)local_3c);
  FUN_00410bb0(iVar5);
  if ((int)(DAT_004da46c - DAT_004da8e0) < 0) {
    FUN_00463cf0((byte *)s__init_player_car___s__d____Illeg_00492fd8);
  }
  if (DAT_004da4a8 == 0) {
    if (DAT_004da510 != 1) {
      iVar5 = DAT_004da46c - DAT_004da8e0;
      uVar3 = 1;
      fVar12 = *(float *)(DAT_004e5e40 + 0xe4 + *(int *)(DAT_004e54d4 + iVar5 * 4) * 0x984);
      goto LAB_004333fd;
    }
    uVar3 = 0;
    iVar5 = DAT_004da46c - DAT_004da8e0;
  }
  else if (DAT_004da510 == 1) {
    uVar3 = 1;
    iVar5 = DAT_004da46c - DAT_004da8e0;
  }
  else {
    uVar3 = 0;
    iVar5 = DAT_004da46c - DAT_004da8e0;
  }
  fVar12 = (float)(DAT_004da8e0 & 1);
LAB_004333fd:
  fVar16 = 1.4013e-45;
  pcVar15 = FUN_00435330;
  pcVar14 = FUN_00433b80;
  iVar13 = 1;
  FUN_00411fd0(&stack0xffffff80,local_3c);
  DAT_004da8a0 = FUN_00418b80(in_stack_ffffff80,in_stack_ffffff84,in_stack_ffffff88,
                              in_stack_ffffff8c,iVar5,fVar12,uVar3,iVar13,pcVar14,pcVar15,fVar16,
                              unaff_EDI);
  FUN_0041e210(fVar2,DAT_004da8a0);
  FUN_00463b40((byte *)s_cur___d__next___d_0049301c);
  FUN_00448500(DAT_004da8a0);
  *(uint *)(DAT_004e40e0 + 4 + DAT_004da8a0 * 0xc4) =
       *(uint *)(DAT_004e40e0 + 4 + DAT_004da8a0 * 0xc4) | 3;
  _DAT_004da6e8 = 0x41f00000;
  DAT_004da6ec = 0x41a00000;
  _DAT_004da8ec = 0;
  FUN_00436000();
  pCVar6 = pCStack_28;
  if (pCStack_28 == (LPCSTR)0x0) {
    pCVar6 = "";
  }
  FUN_0047201f(pCVar6,(byte *)s_CARS_d_DAT_00493030);
  pCVar6 = pCStack_28;
  if (pCStack_28 == (LPCSTR)0x0) {
    pCVar6 = "";
  }
  pFVar7 = (FILE *)FUN_00472b95(pCVar6,&DAT_0049303c);
  if (pFVar7 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s__init_player_car___s__d____Could_00493064);
  }
  else {
    FUN_004730f3(&DAT_004a4f18,0x7c,0x14,(int *)pFVar7);
    FUN_00472a15(pFVar7);
  }
  pCVar6 = pCStack_28;
  if (pCStack_28 == (LPCSTR)0x0) {
    pCVar6 = "";
  }
  FUN_0047201f(pCVar6,(byte *)s_PHYS_d_DAT_00493098);
  pCVar6 = pCStack_28;
  if (pCStack_28 == (LPCSTR)0x0) {
    pCVar6 = "";
  }
  pFVar7 = (FILE *)FUN_00472b95(pCVar6,&DAT_004930a4);
  if (pFVar7 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s___s___d_Could_not_open_file__s_004930cc);
  }
  else {
    FUN_004730f3(&DAT_004a58d0,0xac,0x14,(int *)pFVar7);
    FUN_00472a15(pFVar7);
  }
  FUN_004349d0();
  FUN_00434a10();
  FUN_00433640();
  if (pCStack_28 != (LPCSTR)0x0) {
    cVar1 = pCStack_28[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00471287(pCStack_28 + -1);
    }
    else {
      pCStack_28[-1] = cVar1 + -1;
    }
  }
  pCStack_28 = (LPCSTR)0x0;
  uStack_24 = 0;
  uStack_20 = 0;
  if (local_38 != 0) {
    cVar1 = *(char *)(local_38 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_38 + -1) = cVar1 + -1;
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00471287((LPVOID)(local_38 + -1));
  }
  ExceptionList = pvStack_c;
  return;
}


