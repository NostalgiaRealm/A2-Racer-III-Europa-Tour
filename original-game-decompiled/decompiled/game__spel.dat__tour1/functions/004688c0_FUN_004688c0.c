
/* ==== FUN_004688c0 @ 004688c0 ==== 
 * signature: uint __cdecl FUN_004688c0(char * param_1, int param_2, byte param_3)
 * body: 004688c0-00468a81
 */

uint __cdecl FUN_004688c0(char *param_1,int param_2,byte param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  
  if (DAT_00510a78 == 0) {
    return 0xffffffff;
  }
  uVar3 = FUN_00467b50(param_1,0,0,0);
  if (uVar3 == 0xffffffff) {
    uVar4 = FUN_00467bc0(0);
    if (uVar4 == 0xffffffff) {
      uVar4 = FUN_00467c20(0xffffffff);
    }
    FUN_00463b40((byte *)s_new_buffer_used__d_0049da98);
    iVar5 = FUN_004684f0(param_1,uVar4);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(uVar4 * 0x44 + 0x30 + DAT_00510a5c) = 1;
    uVar3 = 0xffffffff;
    do {
      pcVar8 = param_1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar8 = pcVar8 + -uVar3;
    pcVar9 = (char *)(DAT_00510a5c + uVar4 * 0x44);
    for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  else {
    bVar2 = FUN_00467840(uVar3);
    uVar4 = uVar3;
    if ((CONCAT31(extraout_var,bVar2) != 0) &&
       (uVar4 = FUN_00467b50(param_1,0,uVar3 + 1,1), uVar4 == 0xffffffff)) {
      uVar4 = FUN_00467bc0(0);
      if (uVar4 == 0xffffffff) {
        uVar4 = FUN_00467c20(uVar3);
      }
      if (uVar4 == uVar3) {
        FUN_00463cf0((byte *)s__s__d____duplicate_buffers_0049da78);
      }
      FUN_00463b40((byte *)s_duplicate_used__d_0049da64);
      iVar5 = uVar4 * 0x44;
      *(undefined4 *)(DAT_00510a5c + 0x30 + iVar5) = 1;
      uVar3 = 0xffffffff;
      do {
        pcVar8 = param_1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar8 = param_1 + 1;
        cVar1 = *param_1;
        param_1 = pcVar8;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar8 = pcVar8 + -uVar3;
      pcVar9 = (char *)(DAT_00510a5c + iVar5);
      for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = FUN_00467800(*(undefined4 *)(DAT_00510a5c + 0x28 + param_2 * 0x44));
      *(undefined4 *)(DAT_00510a5c + 0x28 + iVar5) = uVar6;
    }
  }
  if ((param_3 & 4) == 0) {
    *(undefined4 *)(DAT_00510a5c + 0x38 + uVar4 * 0x44) = DAT_00510a50;
    return uVar4;
  }
  *(undefined4 *)(DAT_00510a5c + 0x38 + uVar4 * 0x44) = 1000000;
  return uVar4;
}


