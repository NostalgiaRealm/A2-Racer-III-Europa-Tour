
/* ==== FUN_0040af10 @ 0040af10 ==== 
 * signature: undefined __stdcall FUN_0040af10(void)
 * body: 0040af10-0040b104
 */

void FUN_0040af10(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  size_t unaff_EDI;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  int local_14c;
  CHAR local_148 [8];
  CHAR local_140 [32];
  CHAR local_120 [32];
  byte local_100 [256];
  
  FUN_004652f0(s_INTEL_INI_00487e50);
  FUN_0047201f(local_140,&DAT_00487e5c);
  FUN_004654a0(s_AI_BEHAVIOR_00487e60,local_140,local_120,0x1f);
  FUN_004652f0(local_120);
  DAT_004a4a1c = FUN_00465460(s_TRAFFIC_TYPES_00487e74,s_RANDOM_00487e6c);
  DAT_004a4a18 = FUN_00465460(s_TRAFFIC_TYPES_00487e8c,s_COUNT_00487e84);
  DAT_00489800 = FUN_00465460(s_TRAFFIC_TYPES_00487eb0,s_MAX_TRAFFIC_RIGHT_00487e9c);
  DAT_00489804 = FUN_00465460(s_TRAFFIC_TYPES_00487ed4,s_MAX_TRAFFIC_LEFT_00487ec0);
  local_14c = 0;
  if (0 < DAT_004a4a18) {
    piVar6 = &DAT_004a4608;
    do {
      FUN_0047201f(local_148,&DAT_00487ee4);
      FUN_004654a0(s_TRAFFIC_TYPES_00487ee8,local_148,(LPSTR)local_100,0xff);
      iVar2 = FUN_004654f0(local_100,(uint *)0x0);
      if (iVar2 < 2) {
        FUN_00463cf0((byte *)s___s___d_Not_enough_parameters_us_00487f1c);
      }
      iVar5 = 0;
      *piVar6 = 1;
      if (0 < iVar2 + -2) {
        do {
          FUN_004656a0(iVar5,local_140,(char *)0x1f,unaff_EDI);
          uVar3 = FUN_0040ade0(local_140);
          iVar5 = iVar5 + 1;
          *piVar6 = *piVar6 + uVar3;
        } while (iVar5 < iVar2 + -2);
      }
      FUN_004656a0(iVar5,local_140,(char *)0x1f,unaff_EDI);
      uVar3 = 0xffffffff;
      pcVar8 = local_140;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      if (~uVar3 - 1 < 0x20) {
        iVar2 = -1;
        pcVar8 = local_140;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        if (iVar2 == -2) goto LAB_0040b088;
      }
      else {
LAB_0040b088:
        iVar2 = -1;
        pcVar8 = local_140;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_00463cf0((byte *)s__s___d__Incorrect_length_or_argu_00487f7c);
      }
      uVar3 = 0xffffffff;
      pcVar8 = local_140;
      do {
        pcVar9 = pcVar8;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      piVar7 = (int *)(pcVar9 + -uVar3);
      piVar10 = piVar6;
      for (uVar4 = uVar3 >> 2; piVar10 = piVar10 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
        *piVar10 = *piVar7;
        piVar7 = piVar7 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)piVar10 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar10 = (int *)((int)piVar10 + 1);
      }
      cVar1 = FUN_00465650(iVar5 + 1);
      iVar2 = DAT_004a4a18;
      *(char *)(piVar6 + 9) = cVar1;
      local_14c = local_14c + 1;
      piVar6 = piVar6 + 10;
    } while (local_14c < iVar2);
  }
  return;
}


