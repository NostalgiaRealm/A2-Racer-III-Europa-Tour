
/* ==== FUN_0040ade0 @ 0040ade0 ==== 
 * signature: uint __cdecl FUN_0040ade0(char * param_1)
 * body: 0040ade0-0040af05
 */

uint __cdecl FUN_0040ade0(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = 9;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = s_TOO_SLOW_00487de0;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 4;
  }
  iVar1 = 9;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = s_TOO_FAST_00487dec;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 8;
  }
  iVar1 = 0xc;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = s_SPEED_FREAK_00487df8;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x10;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = s_GRANNY_00487e04;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x20;
  }
  iVar1 = 7;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = s_SLOPPY_00487e0c;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x40;
  }
  iVar1 = 6;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = s_BLIND_00487e14;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x80;
  }
  iVar1 = 5;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = &DAT_00487e1c;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x100;
  }
  iVar1 = 6;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = s_RIGHT_00487e24;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x200;
  }
  iVar1 = 6;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = s_DRUNK_00487e2c;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x400;
  }
  iVar1 = 10;
  bVar4 = true;
  pcVar2 = param_1;
  pcVar3 = s_RED_LIGHT_00487e34;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    return 0x800;
  }
  iVar1 = 0xd;
  bVar4 = true;
  pcVar2 = s_VLUCHTSTROOK_00487e40;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *param_1 == *pcVar2;
    param_1 = param_1 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar4);
  return !bVar4 - 1 & 0x1000;
}


