
/* ==== FUN_00418b80 @ 00418b80 ==== 
 * signature: int __cdecl FUN_00418b80(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, float param_6, undefined4 param_7, int param_8, undefined4 param_9, undefined4 param_10, float param_11, int param_12)
 * body: 00418b80-00418e4b
 */

int __cdecl
FUN_00418b80(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,float param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10,
            float param_11,int param_12)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_ESI;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fVar11;
  undefined4 uStack_24;
  undefined1 auStack_14 [8];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004803b8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  iVar4 = FUN_00414b70(&DAT_004a4ef0,(int)&param_1);
  iVar5 = FUN_00414b00(&DAT_004a4ef0,(int)&param_1);
  if (iVar5 == -1) {
    FUN_00463cf0((byte *)s__s___d__Could_not_find_vehicle___00489958);
  }
  fVar11 = param_6;
  puVar6 = (undefined4 *)FUN_00448d10((uint)param_6);
  puVar7 = (undefined4 *)FUN_00448700(auStack_14,puVar6,param_7,param_8,(int)fVar11);
  uVar10 = *puVar7;
  uVar2 = puVar7[1];
  uVar3 = puVar7[2];
  pcVar8 = *(char **)(iVar4 + 0x34);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = "";
  }
  iVar5 = FUN_004534e0(&DAT_004da964,pcVar8);
  pcVar8 = *(char **)(iVar4 + 0x14);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = "";
  }
  iVar9 = FUN_00457630(&DAT_004e3a48,pcVar8);
  iVar9 = FUN_004457b0(uVar10,uVar2,uVar3,0,0,0,iVar9,0,param_10,param_11,0,iVar5,unaff_ESI);
  FUN_004189a0(iVar9);
  param_11 = (float)extraout_ST0;
  FUN_00418960(iVar9);
  param_6 = (float)extraout_ST0_00;
  iVar5 = iVar9;
  FUN_004459f0(iVar9,0,0,uStack_24,0,(float)*(int *)(iVar4 + 0x40),0.2,param_11,param_6);
  FUN_00448850(iVar9,(int)puVar6,param_9,iVar5);
  iVar4 = param_12;
  iVar5 = iVar9 * 0xc4;
  *(undefined4 **)(iVar5 + 0x20 + DAT_004e40e0) = puVar6;
  *(undefined4 **)(iVar5 + 0x1c + DAT_004e40e0) = puVar6;
  *(int *)(iVar5 + 0x30 + DAT_004e40e0) = param_8;
  if (((param_12 == 1) || (param_12 == 3)) || (param_12 == 4)) {
    *(undefined4 *)(iVar5 + 8 + DAT_004e40e0) = 1;
  }
  param_6 = (float)(iVar5 + DAT_004e40e0);
  uVar10 = FUN_00448760((int)puVar6,param_7,param_8,unaff_ESI);
  *(undefined4 *)((int)param_6 + 0x24) = uVar10;
  if ((iVar4 == 3) || (iVar4 == 1)) {
    *(code **)(iVar5 + 0x50 + DAT_004e40e0) = FUN_00419a20;
  }
  else {
    *(code **)(iVar5 + 0x50 + DAT_004e40e0) = FUN_0041a870;
  }
  FUN_00448af0(iVar9);
  FUN_00418f00(iVar9);
  FUN_00418f80(iVar9,iVar4);
  FUN_00448cd0(iVar9);
  FUN_00455810(DAT_0050af00 + *(int *)(iVar5 + 0xc + DAT_004e40e0) * 0xa9);
  if (param_3 != 0) {
    cVar1 = *(char *)(param_3 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00471287((LPVOID)(param_3 + -1));
    }
    else {
      *(char *)(param_3 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = pcStack_8;
  return iVar9;
}


