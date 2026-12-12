
/* ==== FUN_00403860 @ 00403860 ==== 
 * signature: undefined __stdcall FUN_00403860(void)
 * body: 00403860-00403ace
 */

void FUN_00403860(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 unaff_ESI;
  int *piVar5;
  undefined1 local_55;
  undefined4 uStack_38;
  undefined4 local_2c [2];
  int iStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  char *pcStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480135;
  pvStack_c = ExceptionList;
  local_1c = CONCAT31(local_1c._1_3_,local_55);
  ExceptionList = &pvStack_c;
  FUN_00405910(&local_1c,'\0');
  local_2c[0] = CONCAT31(local_2c[0]._1_3_,local_55);
  local_4 = 0;
  FUN_00405910(local_2c,'\0');
  local_4 = CONCAT31(local_4._1_3_,1);
  if (DAT_00486874 == -1) {
    FUN_00463cf0((byte *)s__s___d__Cop_names_not_initted_ye_00486ae0);
  }
  if (DAT_00486874 < 2) {
    FUN_00463cf0((byte *)s__s___d__Minimal__d_cops_need_to_b_00486b28);
  }
  iVar2 = FUN_00414b70(&DAT_004a4ef0,0x4a1ca8);
  FUN_00405710(auStack_18,(void *)(iVar2 + 0x10),0,0xffffffff);
  pcVar3 = pcStack_14;
  if (pcStack_14 == (char *)0x0) {
    pcVar3 = "";
  }
  iVar2 = FUN_00457630(&DAT_004e3a48,pcVar3);
  local_2c[0] = 0;
  piVar5 = &DAT_004a1de8;
  do {
    iVar4 = FUN_004457b0(0,0,0,0,0,uStack_38,iVar2,0,0,FUN_00435330,0,0x1d,unaff_ESI);
    *piVar5 = iVar4;
    FUN_004459f0(iVar4,0,0,local_2c[0],0,1300.0,0.2,4.0,1.0);
    FUN_00448cd0(*piVar5);
    *(undefined4 *)(DAT_004e40e0 + 0x3c + *piVar5 * 0xc4) = 0;
    *(code **)(DAT_004e40e0 + 0x50 + *piVar5 * 0xc4) = FUN_0041a870;
    FUN_0041f8c0(*piVar5);
    piVar5 = piVar5 + 1;
  } while ((int)piVar5 < 0x4a1df0);
  if (iStack_24 != 0) {
    cVar1 = *(char *)(iStack_24 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00471287((LPVOID)(iStack_24 + -1));
    }
    else {
      *(char *)(iStack_24 + -1) = cVar1 + -1;
    }
  }
  iStack_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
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


