
/* ==== FUN_00468680 @ 00468680 ==== 
 * signature: uint __cdecl FUN_00468680(char * param_1, char * param_2, undefined4 param_3, uint param_4)
 * body: 00468680-004688ba
 */

uint __cdecl FUN_00468680(char *param_1,char *param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined4 uVar7;
  undefined3 extraout_var_00;
  uint uVar8;
  int unaff_ESI;
  char *pcVar9;
  char *pcVar10;
  int unaff_retaddr;
  
  if (DAT_00510a78 == 0) {
    return 0xffffffff;
  }
  uVar4 = FUN_00467b50(param_1,0,0,0);
  if (uVar4 == 0xffffffff) {
    uVar5 = FUN_00467bc0(0);
    if (uVar5 == 0xffffffff) {
      uVar5 = FUN_00467c20(0xffffffff);
    }
    FUN_00463b40((byte *)s_new_buffer_used__d_0049da98);
    iVar6 = FUN_004684f0(param_1,uVar5);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(uVar5 * 0x44 + 0x30 + DAT_00510a5c) = 1;
    uVar4 = 0xffffffff;
    do {
      pcVar9 = param_1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar9 = pcVar9 + -uVar4;
    pcVar10 = (char *)(DAT_00510a5c + uVar5 * 0x44);
    for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  else {
    bVar3 = FUN_00467840(uVar4);
    uVar5 = uVar4;
    if ((CONCAT31(extraout_var,bVar3) != 0) &&
       (uVar5 = FUN_00467b50(param_1,0,uVar4 + 1,1), uVar5 == 0xffffffff)) {
      uVar5 = FUN_00467bc0(0);
      if (uVar5 == 0xffffffff) {
        uVar5 = FUN_00467c20(uVar4);
      }
      if (uVar5 == uVar4) {
        FUN_00463cf0((byte *)s__s__d____duplicate_buffers_0049da78);
      }
      FUN_00463b40((byte *)s_duplicate_used__d_0049da64);
      iVar6 = uVar5 * 0x44;
      *(undefined4 *)(iVar6 + 0x30 + DAT_00510a5c) = 1;
      uVar4 = 0xffffffff;
      do {
        pcVar9 = param_2;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = param_2 + 1;
        cVar1 = *param_2;
        param_2 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = pcVar9 + -uVar4;
      pcVar10 = (char *)(DAT_00510a5c + iVar6);
      for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar7 = FUN_00467800(*(undefined4 *)(DAT_00510a5c + 0x28 + unaff_retaddr * 0x44));
      *(undefined4 *)(iVar6 + 0x28 + DAT_00510a5c) = uVar7;
    }
  }
  if ((param_4 & 4) == 0) {
    *(undefined4 *)(uVar5 * 0x44 + 0x38 + DAT_00510a5c) = DAT_00510a50;
  }
  else {
    param_4 = param_4 - 4;
    *(undefined4 *)(uVar5 * 0x44 + 0x38 + DAT_00510a5c) = 1000000;
  }
  bVar3 = FUN_00467840(uVar5);
  if (CONCAT31(extraout_var_00,bVar3) == 0) {
    FUN_00468220(uVar5,param_3,unaff_ESI);
    piVar2 = *(int **)(uVar5 * 0x44 + 0x28 + DAT_00510a5c);
    iVar6 = (**(code **)(*piVar2 + 0x30))(piVar2,0,0,param_4);
    if (iVar6 != 0) {
      FUN_00467220(iVar6);
      FUN_00463cf0((byte *)s__s__d____error_playing_sound__d___0049da24);
    }
  }
  FUN_00463b40((byte *)s_playing__s_buffer__d_0049da4c);
  return uVar5;
}


