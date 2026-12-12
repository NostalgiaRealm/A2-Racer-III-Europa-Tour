
/* ==== FUN_0045a9e0 @ 0045a9e0 ==== 
 * signature: uint * __cdecl FUN_0045a9e0(char * param_1, int * param_2, uint * param_3, uint * param_4, undefined4 * param_5)
 * body: 0045a9e0-0045ab1e
 */

uint * __cdecl
FUN_0045a9e0(char *param_1,int *param_2,uint *param_3,uint *param_4,undefined4 *param_5)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int unaff_EDI;
  uint **ppuVar7;
  uint **ppuVar8;
  char *pcVar9;
  uint *local_80 [3];
  undefined1 local_71;
  
  _strncpy((char *)local_80,param_1,0xe);
  local_71 = 0;
  puVar2 = FUN_00472be0((uint *)local_80,&DAT_0049a080);
  if (puVar2 != (uint *)0x0) {
    *(undefined1 *)puVar2 = 0;
  }
  if (DAT_0050b234 == 0) {
    uVar3 = 0xffffffff;
    pcVar6 = &DAT_0049a070;
    do {
      pcVar9 = pcVar6;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar4 = -1;
    ppuVar7 = local_80;
    do {
      ppuVar8 = ppuVar7;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      ppuVar8 = (uint **)((int)ppuVar7 + 1);
      cVar1 = *(char *)ppuVar7;
      ppuVar7 = ppuVar8;
    } while (cVar1 != '\0');
    pcVar6 = pcVar9 + -uVar3;
    pcVar9 = (char *)((int)ppuVar8 + -1);
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    }
    puVar2 = (uint *)FUN_00466be0((LPCSTR)local_80,param_2,(int *)param_3,param_4,param_5);
    return puVar2;
  }
  if (DAT_0050b234 != 1) {
    FUN_00463cf0((byte *)s__s__d____Unknown_texture_source_t_00499fa0);
    return local_80[0];
  }
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_0049a078;
  do {
    pcVar9 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  ppuVar7 = local_80;
  do {
    ppuVar8 = ppuVar7;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    ppuVar8 = (uint **)((int)ppuVar7 + 1);
    cVar1 = *(char *)ppuVar7;
    ppuVar7 = ppuVar8;
  } while (cVar1 != '\0');
  pcVar6 = pcVar9 + -uVar3;
  pcVar9 = (char *)((int)ppuVar8 + -1);
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  puVar2 = FUN_00460070((LPCSTR)local_80,param_2,param_3,param_4,param_5,unaff_EDI);
  return puVar2;
}


