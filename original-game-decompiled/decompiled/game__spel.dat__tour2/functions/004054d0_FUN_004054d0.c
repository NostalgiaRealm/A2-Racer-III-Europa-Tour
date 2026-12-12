
/* ==== FUN_004054d0 @ 004054d0 ==== 
 * signature: undefined __cdecl FUN_004054d0(int param_1)
 * body: 004054d0-00405596
 */

void __cdecl FUN_004054d0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = DAT_004da8a0;
  iVar6 = -1;
  iVar4 = 0;
  iVar5 = param_1 * 0xa8;
  *(undefined4 *)(&DAT_004a27a4 + iVar5) = 0;
  if (*(int *)(&DAT_004a2790 + iVar5) == iVar1) {
    if (DAT_004da460 == 0) {
      FUN_00432530(8);
      FUN_00411970(&DAT_004a4c18,3,DAT_004da8a0);
    }
  }
  else {
    piVar2 = &DAT_004a2760;
    do {
      if (*piVar2 == *(int *)(&DAT_004a2790 + iVar5)) {
        iVar6 = iVar4;
      }
      piVar2 = piVar2 + 0x2a;
      iVar4 = iVar4 + 1;
    } while ((int)piVar2 < 0x4a2b50);
    if (iVar6 == -1) {
      FUN_00463cf0((byte *)s_An_illegal_racer_was_arrested_in_00486e8c);
    }
    *(undefined4 *)(&DAT_004a2764 + iVar6 * 0xa8) = 7;
  }
  puVar3 = &DAT_004a2b54;
  do {
    if (puVar3[0xb] == *(int *)(&DAT_004a2790 + iVar5)) {
      *puVar3 = 6;
    }
    puVar3 = puVar3 + 0x2a;
  } while ((int)puVar3 < 0x4a3b14);
  return;
}


