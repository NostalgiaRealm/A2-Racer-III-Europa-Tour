
/* ==== FUN_0042f0f0 @ 0042f0f0 ==== 
 * signature: undefined __stdcall FUN_0042f0f0(void)
 * body: 0042f0f0-0042f26d
 */

void FUN_0042f0f0(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0042f070();
  FUN_0042f270();
  FUN_0042fec0();
  FUN_004301c0();
  FUN_00430430();
  FUN_004304a0();
  FUN_0042fdf0();
  FUN_0042fe20();
  FUN_0042fe50();
  FUN_0042fe80();
  FUN_0042fdc0();
  FUN_0042fd90();
  FUN_0042fb40();
  FUN_0042fb10();
  FUN_0042fae0();
  FUN_0042fa50();
  FUN_0042fa20();
  FUN_0042f9f0();
  FUN_0042f990();
  FUN_0042f9c0();
  FUN_0042f840();
  FUN_0042f7d0();
  FUN_0042f690();
  FUN_0042f580();
  FUN_0042f360();
  FUN_0042f390();
  FUN_0042f550();
  FUN_0042f330();
  FUN_0042f300();
  FUN_0042f2a0();
  FUN_0042f2d0();
  FUN_0042f3c0();
  FUN_00403b70();
  uVar3 = 0xffffffff;
  pcVar5 = s_car_cfg_ini_00490e74;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  uVar2 = FUN_00405980(local_1c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_car_cfg_ini_00490e74;
    pcVar6 = local_18;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_18[uVar3] = '\0';
    local_14 = uVar3;
  }
  local_4 = 0;
  FUN_004149c0((int)local_1c);
  if (local_18 != (char *)0x0) {
    cVar1 = local_18[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_18[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00471287(local_18 + -1);
  }
  ExceptionList = local_c;
  return;
}


