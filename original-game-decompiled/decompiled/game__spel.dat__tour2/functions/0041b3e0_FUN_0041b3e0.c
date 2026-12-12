
/* ==== FUN_0041b3e0 @ 0041b3e0 ==== 
 * signature: undefined __stdcall FUN_0041b3e0(void)
 * body: 0041b3e0-0041b550
 */

void FUN_0041b3e0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = &DAT_00489a54;
  piVar2 = &DAT_004a2760;
  do {
    if (piVar1[3] == 0) {
      FUN_00463b40((byte *)s_Racer__d_not_yet_finished_00489d9c);
      FUN_0041b620(*piVar2);
      iVar3 = DAT_004e5e44 * DAT_004da4bc;
      FUN_00463b40((byte *)s_Total_travelled_distance___d_00489db8);
      FUN_00463b40((byte *)s_Total_chunks__d_Player__d_00489dd8);
      iVar5 = DAT_004da8f0 -
              *(int *)(DAT_004a3b10 + 0x60 + *(int *)(DAT_004e40e0 + 0x10 + *piVar2 * 0xc4) * 0x6c);
      FUN_00463b40((byte *)s_Chunks_to_go__d_00489df4);
      iVar4 = *piVar1;
      FUN_00463b40((byte *)s_Timer_per_chunk__d_00489e08);
      FUN_00463b40((byte *)s_Extra_time_to_finish_track__d_00489e1c);
      *piVar1 = *piVar1 + (iVar4 / (iVar3 - iVar5)) * iVar5;
      FUN_00463b40((byte *)s_Final_time__d_00489e3c);
    }
    piVar2 = piVar2 + 0x2a;
    piVar1 = piVar1 + 0x16;
  } while ((int)piVar2 < 0x4a2b50);
  iVar4 = 0;
  piVar1 = &DAT_00489a58;
  do {
    *piVar1 = 0;
    iVar3 = 0;
    piVar2 = &DAT_00489a54;
    do {
      if ((iVar3 != iVar4) && (*piVar2 < piVar1[-1])) {
        *piVar1 = *piVar1 + 1;
      }
      iVar5 = DAT_004da8e0;
      piVar2 = piVar2 + 0x16;
      iVar3 = iVar3 + 1;
    } while ((int)piVar2 < 0x489c64);
    piVar1 = piVar1 + 0x16;
    iVar4 = iVar4 + 1;
  } while ((int)piVar1 < 0x489c68);
  piVar1 = &DAT_00489a58;
  do {
    if (iVar5 <= *piVar1) {
      *piVar1 = *piVar1 + 1;
    }
    piVar1 = piVar1 + 0x16;
  } while ((int)piVar1 < 0x489c68);
  return;
}


