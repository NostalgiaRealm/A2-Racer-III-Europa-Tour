
/* ==== FUN_00443e40 @ 00443e40 ==== 
 * signature: undefined __cdecl FUN_00443e40(undefined1 param_1, int param_2)
 * body: 00443e40-00444086
 */

void __cdecl FUN_00443e40(undefined1 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_ESI;
  char *pcVar10;
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  char *pcStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0048079c;
  pvStack_c = ExceptionList;
  local_1c = CONCAT31(local_1c._1_3_,param_1);
  ExceptionList = &pvStack_c;
  FUN_00405910(&local_1c,'\0');
  local_4 = 0;
  if (DAT_004a4a18 == 0) {
    FUN_00463cf0((byte *)s__s___d__No_traffic_types_availab_00496ddc);
  }
  uVar2 = FUN_00471ea1();
  iVar9 = (int)uVar2 % DAT_004a4a18;
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(&DAT_004a460c + iVar9 * 10);
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  uVar3 = FUN_00405980(auStack_18,uVar2,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar4 = (char *)(&DAT_004a460c + iVar9 * 10);
    pcVar10 = pcStack_14;
    for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar8 = uVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar10 = pcVar10 + 1;
    }
    FUN_00405960(auStack_18,uVar2);
  }
  iVar9 = FUN_00414b70(&DAT_004a4ef0,(int)auStack_18);
  pcVar4 = *(char **)(iVar9 + 0x14);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  iVar5 = FUN_00457630(&DAT_004e3a48,pcVar4);
  local_1c = 0;
  iVar6 = FUN_004457b0(0,0,0,0,0,0,iVar5,0,FUN_00412950,FUN_00435330,0,0,unaff_ESI);
  local_1c = 0;
  FUN_004459f0(iVar6,0,0,0,0,1300.0,0.2,4.0,1.0);
  FUN_00448cd0(iVar6);
  iVar5 = iVar6;
  FUN_00436470(iVar6,s_HOOG4_00496e00);
  iVar7 = iVar6 * 0xc4;
  *(undefined4 *)(iVar7 + 0x40 + DAT_004e40e0) = 1;
  *(undefined4 *)(iVar7 + 0x3c + DAT_004e40e0) = 0;
  *(undefined4 *)(iVar7 + 4 + DAT_004e40e0) = 3;
  FUN_0041ee90(*(int *)(iVar9 + 0x44),iVar6,iVar5);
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


