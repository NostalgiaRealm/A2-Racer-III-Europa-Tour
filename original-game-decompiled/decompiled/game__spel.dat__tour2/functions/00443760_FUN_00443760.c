
/* ==== FUN_00443760 @ 00443760 ==== 
 * signature: undefined __cdecl FUN_00443760(undefined1 param_1, int param_2)
 * body: 00443760-0044393c
 */

void __cdecl FUN_00443760(undefined1 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_ESI;
  char *pcVar9;
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  char *pcStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480778;
  pvStack_c = ExceptionList;
  local_1c = CONCAT31(local_1c._1_3_,param_1);
  ExceptionList = &pvStack_c;
  FUN_00405910(&local_1c,'\0');
  local_4 = 0;
  if (DAT_004a4a18 == 0) {
    FUN_00463cf0((byte *)s__s___d__No_traffic_types_availab_00496d44);
  }
  uVar2 = FUN_00471ea1();
  iVar8 = (int)uVar2 % DAT_004a4a18;
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(&DAT_004a460c + iVar8 * 10);
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  uVar3 = FUN_00405980(auStack_18,uVar2,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar4 = (char *)(&DAT_004a460c + iVar8 * 10);
    pcVar9 = pcStack_14;
    for (uVar7 = uVar2 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar2 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    }
    FUN_00405960(auStack_18,uVar2);
  }
  iVar8 = FUN_00414b70(&DAT_004a4ef0,(int)auStack_18);
  pcVar4 = *(char **)(iVar8 + 0x14);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  iVar5 = FUN_00457630(&DAT_004e3a48,pcVar4);
  local_1c = 0;
  iVar6 = FUN_004457b0(0,0,0,0,0,0,iVar5,0,0,0,0,0,unaff_ESI);
  iVar5 = iVar6;
  FUN_00436470(iVar6,s_HOOG4_00496d68);
  *(undefined4 *)(iVar6 * 0xc4 + 0x3c + DAT_004e40e0) = 0;
  *(undefined4 *)(iVar6 * 0xc4 + 4 + DAT_004e40e0) = 2;
  FUN_0041ee90(*(int *)(iVar8 + 0x44),iVar6,iVar5);
  (&DAT_004dfc74)[param_2 * 0xd0] = iVar6;
  if (pcStack_14 != (char *)0x0) {
    cVar1 = pcStack_14[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      pcStack_14[-1] = cVar1 + -1;
      ExceptionList = pcStack_8;
      return;
    }
    FUN_00471287(pcStack_14 + -1);
  }
  ExceptionList = pcStack_8;
  return;
}


