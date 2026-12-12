
/* ==== FUN_00450ad0 @ 00450ad0 ==== 
 * signature: int __cdecl FUN_00450ad0(char * param_1, char * param_2, int param_3, int param_4)
 * body: 00450ad0-00450db5
 */

int __cdecl FUN_00450ad0(char *param_1,char *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *unaff_EDI;
  char *pcVar12;
  byte *pbVar13;
  char *pcVar14;
  byte local_100 [128];
  char local_80 [128];
  
  FUN_00463b40((byte *)s___s__d_00498cb4);
  iVar9 = 0;
  piVar4 = &DAT_004e9b60;
  do {
    if (*piVar4 < 0) break;
    piVar4 = piVar4 + 0x22;
    iVar9 = iVar9 + 1;
  } while ((int)piVar4 < 0x50aea0);
  FUN_00463b40((byte *)s___s__d_00498cb4);
  if (iVar9 == 1000) {
    return -1;
  }
  FUN_00463b40((byte *)s___s__d_00498cb4);
  uVar6 = 0xffffffff;
  pcVar11 = param_2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar2 != '\0');
  pcVar11 = param_2 + (~uVar6 - 4);
  uVar6 = 0xffffffff;
  pcVar11[0] = '\0';
  pcVar11[1] = '\0';
  pcVar11[2] = '\0';
  pcVar11 = &DAT_00498cb0;
  do {
    pcVar14 = pcVar11;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar14 = pcVar11 + 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar14;
  } while (cVar2 != '\0');
  uVar6 = ~uVar6;
  iVar7 = -1;
  pcVar11 = param_2;
  do {
    pcVar12 = pcVar11;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar12 = pcVar11 + 1;
    cVar2 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar2 != '\0');
  pcVar11 = pcVar14 + -uVar6;
  pcVar14 = pcVar12 + -1;
  for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar14 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar14 = pcVar14 + 1;
  }
  FUN_00463b40((byte *)s___s__d_00498cb4);
  pcVar11 = local_80;
  for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
    pcVar11[0] = '\0';
    pcVar11[1] = '\0';
    pcVar11[2] = '\0';
    pcVar11[3] = '\0';
    pcVar11 = pcVar11 + 4;
  }
  pbVar13 = local_100;
  for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
    pbVar13[0] = 0;
    pbVar13[1] = 0;
    pbVar13[2] = 0;
    pbVar13[3] = 0;
    pbVar13 = pbVar13 + 4;
  }
  FUN_004508a0(param_1,param_2,local_80,(char *)local_100);
  FUN_00463b40((byte *)s___s__d_00498cb4);
  bVar3 = false;
  iVar7 = 0;
  if (0 < DAT_0050b23c) {
    iVar10 = 0;
    do {
      if (bVar3) goto LAB_00450cab;
      if ((iVar10 < 0) || (DAT_0050b23c <= iVar7)) {
        FUN_00463cf0((byte *)s__s__d____T_ARRAY__get_used___ill_004979e4);
      }
      if (*(char *)(DAT_0050b248 + iVar7) == '\x01') {
        puVar1 = (undefined4 *)(iVar10 + 0xa8 + DAT_0050b238);
        if (*(int *)(iVar10 + 0xac + DAT_0050b238) == 0) {
          FUN_00463cf0((byte *)s__s__d____string_is_not_initialis_00498b60);
        }
        iVar5 = __strcmpi(local_80,(char *)*puVar1);
        if (iVar5 != 0) goto LAB_00450c93;
        bVar3 = true;
      }
      else {
LAB_00450c93:
        iVar7 = iVar7 + 1;
        iVar10 = iVar10 + 0xbc;
      }
    } while (iVar7 < DAT_0050b23c);
    if (bVar3) {
LAB_00450cab:
      if (iVar7 != -1) goto LAB_00450cce;
    }
  }
  iVar7 = FUN_0045bc10(2,local_80,unaff_EDI);
LAB_00450cce:
  (&DAT_004e9b60)[iVar9 * 0x22] = iVar7;
  FUN_00463b40((byte *)s___s__d_00498cb4);
  iVar7 = FUN_004506e0(local_100);
  if (iVar7 == -1) {
    if (param_3 == 0) {
      iVar7 = FUN_0045a800(local_100,unaff_EDI);
    }
    else if (param_4 == 0) {
      iVar7 = FUN_0045a4f0(local_100,unaff_EDI);
    }
    else {
      iVar7 = FUN_0045a140(local_100,unaff_EDI);
    }
  }
  (&DAT_004e9b64)[iVar9 * 0x22] = iVar7;
  FUN_00463b40((byte *)s___s__d_00498cb4);
  uVar6 = 0xffffffff;
  do {
    pcVar11 = param_1;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = param_1 + 1;
    cVar2 = *param_1;
    param_1 = pcVar11;
  } while (cVar2 != '\0');
  uVar6 = ~uVar6;
  pcVar11 = pcVar11 + -uVar6;
  pcVar14 = (char *)(&DAT_004e9ae0 + iVar9 * 0x22);
  for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar14 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar14 = pcVar14 + 1;
  }
  FUN_00463b40((byte *)s_Created_ANIM__s_with_index__d__M_00498c7c);
  return iVar9;
}


