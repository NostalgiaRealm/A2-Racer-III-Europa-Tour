
/* ==== FUN_00410bb0 @ 00410bb0 ==== 
 * signature: undefined __stdcall FUN_00410bb0(int param_1)
 * body: 00410bb0-00410fe0
 */

void FUN_00410bb0(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *pcVar12;
  char local_185;
  int local_184;
  int local_180;
  int *local_17c;
  undefined1 local_178 [4];
  undefined4 *local_174;
  uint local_170;
  undefined4 local_16c;
  char local_168 [4];
  char *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  char local_154 [4];
  char *local_150;
  undefined **local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined1 local_12c [16];
  undefined1 local_11c [16];
  char local_10c [64];
  char local_cc [64];
  undefined4 local_8c [16];
  CHAR local_4c [64];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcVar8 = wsprintfA_exref;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004801d7;
  local_c = ExceptionList;
  local_158 = *(undefined4 *)(param_1 + 0x44);
  ExceptionList = &local_c;
  wsprintfA(local_4c,s_RACER__d_004887e8,local_158);
  iVar2 = FUN_00453750(&DAT_004da974,local_4c);
  local_140 = *(undefined4 *)(iVar2 + 4);
  local_13c = *(undefined4 *)(iVar2 + 8);
  local_138 = *(undefined4 *)(iVar2 + 0xc);
  local_134 = *(undefined4 *)(iVar2 + 0x10);
  local_130 = *(undefined4 *)(iVar2 + 0x14);
  FUN_00411fd0(local_12c,(undefined1 *)(iVar2 + 0x18));
  local_4 = 0;
  FUN_00411fd0(local_11c,(undefined1 *)(iVar2 + 0x28));
  local_144 = &PTR_FUN_004813c0;
  local_4 = 1;
  local_178[0] = local_12c[0];
  FUN_00405910(local_178,'\0');
  FUN_00405710(local_178,local_12c,0,0xffffffff);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00463b40((byte *)s_COPRADIO_original_wav____s_004887f4);
  local_185 = '1';
  uVar3 = FUN_004120f0(local_178,&local_185,0,1);
  FUN_004483d0((uint)((int)uVar3 < 0x40),(byte *)s__s___d__illegal_wav_name_for_car_00488834);
  FUN_00463b40((byte *)s_COPRADIO_index___d_0048885c);
  uVar7 = uVar3;
  if (local_170 < uVar3) {
    uVar7 = local_170;
  }
  if (uVar7 != 0) {
    puVar9 = local_174;
    puVar11 = local_8c;
    for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
  }
  *(undefined1 *)((int)local_8c + uVar3) = 0;
  FUN_00463b40((byte *)s_COPRADIO_carname___s_00488870);
  local_184 = 0;
  local_180 = 0x34;
  do {
    iVar2 = local_184;
    (*pcVar8)(local_10c,s_R_d_d_00488888,local_158,local_184);
    pcVar10 = local_10c;
    pcVar12 = s_COPRADIO__new_typename___s_00488890;
    FUN_00463b40((byte *)s_COPRADIO__new_typename___s_00488890);
    iVar2 = iVar2 + 1;
    (*pcVar8)(local_cc,s__s_d_wav_004888ac,local_8c,iVar2,pcVar12,pcVar10);
    FUN_00463b40((byte *)s_COPRADIO_new_wavname___s_004888b8);
    local_154[0] = local_185;
    FUN_00405910(local_154,'\0');
    uVar7 = 0xffffffff;
    pcVar10 = local_10c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar4 = FUN_00405980(local_154,uVar7,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar10 = local_10c;
      pcVar12 = local_150;
      for (uVar3 = uVar7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar3 = uVar7 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      FUN_00405960(local_154,uVar7);
    }
    local_4._0_1_ = 3;
    FUN_00405710(local_11c,local_154,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_00405910(local_154,'\x01');
    local_168[0] = local_185;
    FUN_00405910(local_168,'\0');
    uVar7 = 0xffffffff;
    pcVar10 = local_cc;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    uVar4 = FUN_00405980(local_168,uVar7,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar10 = local_cc;
      pcVar12 = local_164;
      for (uVar3 = uVar7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar3 = uVar7 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      FUN_00405960(local_168,uVar7);
    }
    local_4._0_1_ = 4;
    FUN_00405710(local_12c,local_168,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_164 != (char *)0x0) {
      cVar1 = local_164[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00471287(local_164 + -1);
      }
      else {
        local_164[-1] = cVar1 + -1;
      }
    }
    local_164 = (char *)0x0;
    local_160 = 0;
    local_15c = 0;
    FUN_00463b40((byte *)s_COPRADIO_Adding_new_cartype_004888d4);
    FUN_00453800(&DAT_004da974,(uint)&local_144);
    FUN_00463b40((byte *)s_COPRADIO_Creating_soundsource_004888f4);
    iVar5 = FUN_004534e0(&DAT_004da964,local_10c);
    *(int *)(local_180 + (int)local_17c) = iVar5;
    if (iVar5 == -1) {
      *local_17c = local_184;
      goto LAB_00410f6f;
    }
    local_180 = local_180 + 4;
    *local_17c = 8;
    pcVar8 = wsprintfA_exref;
    local_184 = iVar2;
    if (0x53 < local_180) {
LAB_00410f6f:
      if (*local_17c == 0) {
        local_17c[9] = 0;
      }
      else {
        uVar7 = FUN_00471ea1();
        local_17c[9] = (int)uVar7 % *local_17c;
      }
      if (local_174 != (undefined4 *)0x0) {
        cVar1 = *(char *)((int)local_174 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00471287((char *)((int)local_174 + -1));
        }
        else {
          *(char *)((int)local_174 + -1) = cVar1 + -1;
        }
      }
      local_174 = (undefined4 *)0x0;
      local_170 = 0;
      local_16c = 0;
      local_4 = 0xffffffff;
      FUN_00453c90(&local_144);
      ExceptionList = local_c;
      return;
    }
  } while( true );
}


