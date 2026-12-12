
/* ==== FUN_00411380 @ 00411380 ==== 
 * signature: uint __fastcall FUN_00411380(void * param_1)
 * body: 00411380-00411966
 */

uint __fastcall FUN_00411380(void *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  iVar5 = DAT_004e54d8;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00480247;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00405910(local_2c,'\0');
  local_4 = 0;
  FUN_00463b40((byte *)s_COPRADIO__Init_00488a2c);
  iVar8 = 0;
  piVar9 = (int *)((int)param_1 + 0x54);
  do {
    puVar2 = FUN_004527c0(local_1c,(byte *)s_START_PURSUIT__d_00488a3c);
    local_4._0_1_ = 1;
    FUN_00405710(local_2c,puVar2,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00405910(local_1c,'\x01');
    FUN_00463b40((byte *)s_COPRADIO_Looking_for_sample__s_00488a50);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = "";
    }
    iVar4 = FUN_00436280(pcVar3);
    *piVar9 = iVar4;
    if (iVar4 == -1) {
      *(int *)((int)param_1 + 4) = iVar8;
      FUN_00463b40((byte *)s_COPRADIO_didn_t_find_sample__s_m_00488a70);
      break;
    }
    FUN_00463b40((byte *)s_COPRADIO_found_sample__s_00488a9c);
    iVar8 = iVar8 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar8 < 8);
  *(undefined4 *)((int)param_1 + 4) = 8;
  iVar8 = 0;
  piVar9 = (int *)((int)param_1 + 0x74);
  do {
    puVar2 = FUN_004527c0(local_1c,(byte *)s_CSTAY__d_00488ab8);
    local_4._0_1_ = 2;
    FUN_00405710(local_2c,puVar2,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00405910(local_1c,'\x01');
    FUN_00463b40((byte *)s_COPRADIO_Looking_for_sample__s_00488ac4);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = "";
    }
    iVar4 = FUN_00436280(pcVar3);
    *piVar9 = iVar4;
    if (iVar4 == -1) {
      *(int *)((int)param_1 + 8) = iVar8;
      FUN_00463b40((byte *)s_COPRADIO_didn_t_find_sample__s_m_00488ae4);
      break;
    }
    FUN_00463b40((byte *)s_COPRADIO_found_sample__s_00488b10);
    iVar8 = iVar8 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar8 < 6);
  *(undefined4 *)((int)param_1 + 8) = 6;
  piVar9 = (int *)((int)param_1 + 0x154);
  iVar8 = 0;
  do {
    puVar2 = FUN_004527c0(local_1c,(byte *)s_BLOCK__d_00488b2c);
    local_4._0_1_ = 3;
    FUN_00405710(local_2c,puVar2,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00405910(local_1c,'\x01');
    FUN_00463b40((byte *)s_COPRADIO_Looking_for_sample__s_00488b38);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = "";
    }
    iVar4 = FUN_00436280(pcVar3);
    *piVar9 = iVar4;
    if (iVar4 == -1) {
      *(int *)((int)param_1 + 0x10) = iVar8;
      FUN_00463b40((byte *)s_COPRADIO_didn_t_find_sample__s_m_00488b58);
      break;
    }
    FUN_00463b40((byte *)s_COPRADIO_found_sample__s_00488b84);
    iVar8 = iVar8 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar8 < 3);
  iVar8 = 0;
  *(undefined4 *)((int)param_1 + 0x10) = 3;
  piVar9 = (int *)((int)param_1 + 0x160);
  do {
    puVar2 = FUN_004527c0(local_1c,(byte *)s_CBLOK__d_00488ba0);
    local_4._0_1_ = 4;
    FUN_00405710(local_2c,puVar2,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    if (local_18 != 0) {
      cVar1 = *(char *)(local_18 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00471287((char *)(local_18 + -1));
      }
      else {
        *(char *)(local_18 + -1) = cVar1 + -1;
      }
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    FUN_00463b40((byte *)s_COPRADIO_Looking_for_sample__s_00488bac);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = "";
    }
    iVar4 = FUN_00436280(pcVar3);
    *piVar9 = iVar4;
    if (iVar4 == -1) {
      *(int *)((int)param_1 + 0x10) = iVar8;
      FUN_00463b40((byte *)s_COPRADIO_didn_t_find_sample__s_m_00488bcc);
      break;
    }
    FUN_00463b40((byte *)s_COPRADIO_found_sample__s_00488bf8);
    iVar8 = iVar8 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar8 < 6);
  *(undefined4 *)((int)param_1 + 0x14) = 6;
  iVar8 = 0;
  piVar9 = (int *)((int)param_1 + 0x178);
  while( true ) {
    puVar2 = FUN_004527c0(local_1c,(byte *)s_MEGA__d_00488c14);
    local_4._0_1_ = 5;
    FUN_00405710(local_2c,puVar2,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    if (local_18 != 0) {
      cVar1 = *(char *)(local_18 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00471287((char *)(local_18 + -1));
      }
      else {
        *(char *)(local_18 + -1) = cVar1 + -1;
      }
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    FUN_00463b40((byte *)s_COPRADIO_Looking_for_sample__s_00488c1c);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = "";
    }
    iVar4 = FUN_00436280(pcVar3);
    *piVar9 = iVar4;
    if (iVar4 == -1) break;
    FUN_00463b40((byte *)s_COPRADIO_found_sample__s_00488c68);
    iVar8 = iVar8 + 1;
    piVar9 = piVar9 + 1;
    if (1 < iVar8) {
LAB_0041181a:
      iVar8 = 0;
      *(undefined4 *)((int)param_1 + 0x18) = 2;
      if (0 < iVar5) {
        do {
          iVar4 = FUN_00410ff0(*(undefined4 *)
                                (DAT_004e5e40 + 0xec + *(int *)(DAT_004e54d4 + iVar8 * 4) * 0x984));
          FUN_00463b40((byte *)s_COPRADIO_found_trigger__d_which_i_00488c84);
          if (iVar4 != -1) {
            FUN_00463b40((byte *)s_COPRADIO_Creating_sound_00488cb4);
            FUN_00411080(param_1,iVar4);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar5);
      }
      FUN_00410b90(param_1,0x30);
      iVar5 = FUN_0042ded0();
      uVar6 = FUN_00454170(&DAT_004da960,(uint *)&DAT_00488cd0);
      uVar6 = FUN_00454760(&DAT_004da960,uVar6,iVar5);
      if (*(int *)((int)param_1 + 4) == 0) {
        *(undefined4 *)((int)param_1 + 0x1c) = 0;
      }
      else {
        uVar7 = FUN_00471ea1();
        uVar6 = (int)uVar7 / *(int *)((int)param_1 + 4);
        *(int *)((int)param_1 + 0x1c) = (int)uVar7 % *(int *)((int)param_1 + 4);
      }
      if (*(int *)((int)param_1 + 8) == 0) {
        *(undefined4 *)((int)param_1 + 0x20) = 0;
      }
      else {
        uVar7 = FUN_00471ea1();
        uVar6 = (int)uVar7 / *(int *)((int)param_1 + 8);
        *(int *)((int)param_1 + 0x20) = (int)uVar7 % *(int *)((int)param_1 + 8);
      }
      if (*(int *)((int)param_1 + 0x10) == 0) {
        *(undefined4 *)((int)param_1 + 0x28) = 0;
      }
      else {
        uVar7 = FUN_00471ea1();
        uVar6 = (int)uVar7 / *(int *)((int)param_1 + 0x10);
        *(int *)((int)param_1 + 0x28) = (int)uVar7 % *(int *)((int)param_1 + 0x10);
      }
      if (*(int *)((int)param_1 + 0x14) == 0) {
        *(undefined4 *)((int)param_1 + 0x2c) = 0;
      }
      else {
        uVar7 = FUN_00471ea1();
        uVar6 = (int)uVar7 / *(int *)((int)param_1 + 0x14);
        *(int *)((int)param_1 + 0x2c) = (int)uVar7 % *(int *)((int)param_1 + 0x14);
      }
      if (*(int *)((int)param_1 + 0x18) == 0) {
        *(undefined4 *)((int)param_1 + 0x30) = 0;
      }
      else {
        uVar7 = FUN_00471ea1();
        uVar6 = (int)uVar7 / *(int *)((int)param_1 + 0x18);
        *(int *)((int)param_1 + 0x30) = (int)uVar7 % *(int *)((int)param_1 + 0x18);
      }
      if (local_28 != (char *)0x0) {
        cVar1 = local_28[-1];
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          local_28[-1] = cVar1 + -1;
          ExceptionList = local_c;
          return CONCAT31((int3)(uVar6 >> 8),cVar1 + -1);
        }
        uVar6 = FUN_00471287(local_28 + -1);
      }
      ExceptionList = local_c;
      return uVar6;
    }
  }
  *(int *)((int)param_1 + 0x18) = iVar8;
  FUN_00463b40((byte *)s_COPRADIO_didn_t_found_sample__s_m_00488c3c);
  goto LAB_0041181a;
}


