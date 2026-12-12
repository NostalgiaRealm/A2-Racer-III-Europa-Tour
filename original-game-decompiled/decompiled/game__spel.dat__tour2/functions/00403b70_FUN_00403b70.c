
/* ==== FUN_00403b70 @ 00403b70 ==== 
 * signature: undefined __stdcall FUN_00403b70(void)
 * body: 00403b70-00403d5b
 */

void FUN_00403b70(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  CHAR *pCVar7;
  char *pcVar8;
  CHAR *pCVar9;
  int local_140;
  char acStack_13c [28];
  CHAR local_120 [4];
  CHAR aCStack_11c [32];
  CHAR aCStack_fc [252];
  
  FUN_004652f0(s_INTEL_INI_00486bc8);
  FUN_0047201f(local_120,&DAT_00486bd4);
  FUN_004654a0(s_AI_BEHAVIOR_00486bd8,local_120,(LPSTR)&local_140,0x1f);
  iVar2 = -1;
  piVar6 = &local_140;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    iVar3 = *piVar6;
    piVar6 = (int *)((int)piVar6 + 1);
  } while ((char)iVar3 != '\0');
  if (iVar2 == -2) {
    FUN_00463cf0((byte *)s__s___d__Cannot_find_filename_ent_00486c08);
  }
  FUN_004652f0(acStack_13c);
  DAT_00486874 = FUN_00465460(s_COP_NAMES_00486c4c,s_COUNT_00486c44);
  if ((DAT_00486874 < 0) || (0x13 < DAT_00486874)) {
    FUN_00463cf0((byte *)s__s___d__Too_many_entries___d_of___00486c7c);
  }
  local_140 = 0;
  if (0 < DAT_00486874) {
    piVar6 = &DAT_004a1c9c;
    do {
      iVar2 = local_140;
      FUN_0047201f(aCStack_11c,&DAT_00486cbc);
      FUN_004654a0(s_COP_NAMES_00486cc0,aCStack_11c,aCStack_fc,0xff);
      iVar3 = -1;
      pcVar8 = aCStack_fc;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      if (iVar3 == -2) {
        FUN_00463cf0((byte *)s__s___d__Cannot_find_copName_entr_00486cf0);
      }
      uVar4 = 0xffffffff;
      pcVar8 = aCStack_fc;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4 - 1;
      if (0xfffffffd < uVar4) {
        FUN_00471292();
      }
      iVar3 = *piVar6;
      if (((iVar3 == 0) || (cVar1 = *(char *)(iVar3 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
        if (uVar4 != 0) {
          if ((0x1f < (uint)piVar6[2]) || ((uint)piVar6[2] < uVar4)) {
            FUN_00405910(piVar6 + -1,'\x01');
            goto LAB_00403d12;
          }
          goto LAB_00403d17;
        }
        FUN_00405910(piVar6 + -1,'\x01');
      }
      else if (uVar4 == 0) {
        *(char *)(iVar3 + -1) = cVar1 + -1;
        *piVar6 = 0;
        piVar6[1] = 0;
        piVar6[2] = 0;
      }
      else {
LAB_00403d12:
        FUN_00405ab0(uVar4);
LAB_00403d17:
        pCVar7 = aCStack_fc;
        pCVar9 = (CHAR *)*piVar6;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pCVar9 = *(undefined4 *)pCVar7;
          pCVar7 = pCVar7 + 4;
          pCVar9 = pCVar9 + 4;
        }
        for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pCVar9 = *pCVar7;
          pCVar7 = pCVar7 + 1;
          pCVar9 = pCVar9 + 1;
        }
        piVar6[1] = uVar4;
        *(undefined1 *)(uVar4 + *piVar6) = 0;
        iVar2 = local_140;
      }
      local_140 = iVar2 + 1;
      piVar6 = piVar6 + 4;
    } while (local_140 < DAT_00486874);
  }
  return;
}


