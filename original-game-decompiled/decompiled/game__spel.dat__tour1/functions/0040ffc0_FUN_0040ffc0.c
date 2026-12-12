
/* ==== FUN_0040ffc0 @ 0040ffc0 ==== 
 * signature: undefined __cdecl FUN_0040ffc0(int param_1, undefined4 param_2, char * param_3)
 * body: 0040ffc0-004101f7
 */

void __cdecl FUN_0040ffc0(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if ((5 < param_1) || (param_1 < 0)) {
    FUN_00463cf0((byte *)s___s___d_Given_index_is_not_a_rac_00488598);
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = param_3;
  pcVar3 = s_NOVICE_004885c4;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    iVar1 = param_1 * 0xa8;
    *(uint *)(&DAT_004a27b8 + iVar1) = *(uint *)(&DAT_004a27b8 + iVar1) | 1;
    *(float *)(&DAT_004a2800 + iVar1) = *(float *)(&DAT_004a2800 + iVar1) + 15.0;
    return;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = param_3;
  pcVar3 = s_NORMAL_004885cc;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    iVar1 = param_1 * 0xa8;
    *(uint *)(&DAT_004a27b8 + iVar1) = *(uint *)(&DAT_004a27b8 + iVar1) | 2;
    *(float *)(&DAT_004a2800 + iVar1) = *(float *)(&DAT_004a2800 + iVar1) + 17.0;
    return;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = param_3;
  pcVar3 = s_SKILLED_004885d4;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    iVar1 = param_1 * 0xa8;
    *(uint *)(&DAT_004a27b8 + iVar1) = *(uint *)(&DAT_004a27b8 + iVar1) | 4;
    *(float *)(&DAT_004a2800 + iVar1) = *(float *)(&DAT_004a2800 + iVar1) + 19.0;
    return;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = param_3;
  pcVar3 = s_IRRITATING_004885dc;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    *(uint *)(&DAT_004a27b8 + param_1 * 0xa8) = *(uint *)(&DAT_004a27b8 + param_1 * 0xa8) | 8;
    return;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = param_3;
  pcVar3 = s_AGGRESSIVE_004885e8;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    *(uint *)(&DAT_004a27b8 + param_1 * 0xa8) = *(uint *)(&DAT_004a27b8 + param_1 * 0xa8) | 0x10;
    return;
  }
  iVar1 = 8;
  bVar4 = true;
  pcVar2 = param_3;
  pcVar3 = s_PUSHING_004885f4;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    *(uint *)(&DAT_004a27b8 + param_1 * 0xa8) = *(uint *)(&DAT_004a27b8 + param_1 * 0xa8) | 0x20;
    return;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = param_3;
  pcVar3 = s_UNCONTROLLED_004885fc;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    *(uint *)(&DAT_004a27b8 + param_1 * 0xa8) = *(uint *)(&DAT_004a27b8 + param_1 * 0xa8) | 0x40;
    return;
  }
  iVar1 = 0xb;
  bVar4 = true;
  pcVar2 = param_3;
  pcVar3 = s_SLOW_START_0048860c;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    iVar1 = param_1 * 0xa8;
    *(uint *)(&DAT_004a27b8 + iVar1) = *(uint *)(&DAT_004a27b8 + iVar1) | 0x80;
    *(float *)(&DAT_004a2800 + iVar1) = *(float *)(&DAT_004a2800 + iVar1) - 3.0;
    *(float *)(&DAT_004a4f74 + param_1 * 0x7c) = *(float *)(&DAT_004a4f74 + param_1 * 0x7c) - 5.0;
    return;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = s_FINAL_LAP_00488618;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_3 == *pcVar2;
    param_3 = param_3 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  if (bVar4) {
    *(uint *)(&DAT_004a27b8 + param_1 * 0xa8) = *(uint *)(&DAT_004a27b8 + param_1 * 0xa8) | 0x100;
    return;
  }
  FUN_00463cf0((byte *)s___s___d_Unknown_racer_parameter___00488648);
  return;
}


