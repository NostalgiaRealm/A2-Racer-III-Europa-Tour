
/* ==== FUN_004508a0 @ 004508a0 ==== 
 * signature: undefined4 __cdecl FUN_004508a0(char * param_1, char * param_2, char * param_3, char * param_4)
 * body: 004508a0-00450ac4
 */

undefined4 __cdecl FUN_004508a0(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  size_t unaff_EDI;
  char *pcVar9;
  char *pcVar10;
  int local_190;
  CHAR local_188 [8];
  char local_180;
  undefined4 uStack_17f;
  byte local_100 [256];
  
  local_190 = 0;
  FUN_004652f0(param_2);
  iVar2 = FUN_00465460(s_objects_00498c6c,s_count_00498c74);
  FUN_00463b40((byte *)s_Anim_to_find___s_00498c58);
  do {
    if (iVar2 <= local_190) {
      return 1;
    }
    FUN_0047201f(local_188,&DAT_00498c54);
    FUN_004654a0(s_objects_00498c6c,local_188,(LPSTR)local_100,0x100);
    iVar3 = FUN_004654f0(local_100,(uint *)&DAT_00498c50);
    if (iVar3 < 6) {
      FUN_00463cf0((byte *)s___s___d__Illegal_entry_in__s__d_f_00498c08);
    }
    FUN_004656a0(4,&local_180,(char *)0x80,unaff_EDI);
    if (local_180 == ' ') {
      puVar7 = &uStack_17f;
      pcVar8 = &local_180;
      for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)pcVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        pcVar8 = pcVar8 + 4;
      }
      *(undefined2 *)pcVar8 = *(undefined2 *)puVar7;
      pcVar8[2] = *(char *)((int)puVar7 + 2);
    }
    FUN_00463b40((byte *)s_Name___s_00498bfc);
    iVar3 = __strcmpi(&local_180,param_1);
    if (iVar3 == 0) {
      FUN_004656a0(0,&local_180,(char *)0x80,unaff_EDI);
      uVar4 = 0xffffffff;
      pcVar8 = &local_180;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar3 = ~uVar4 - 1;
      if (iVar3 < 0) {
LAB_004509f8:
        iVar3 = 0;
      }
      else {
        do {
          if ((&local_180)[iVar3] == '\\') {
            if (iVar3 < 0) goto LAB_004509f8;
            iVar3 = iVar3 + 1;
            goto LAB_004509fd;
          }
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        iVar3 = 0;
      }
LAB_004509fd:
      pcVar8 = param_3;
      for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
        pcVar8[0] = '\0';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pcVar8 = pcVar8 + 4;
      }
      uVar4 = 0xffffffff;
      pcVar8 = &local_180 + iVar3;
      do {
        pcVar9 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar10 = s_Found_mesh___s_00498bec;
      pcVar8 = pcVar9 + -uVar4;
      pcVar9 = param_3;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00463b40((byte *)s_Found_mesh___s_00498bec);
      FUN_004656a0(1,&local_180,(char *)0x80,(size_t)pcVar10);
      uVar4 = 0xffffffff;
      pcVar8 = &local_180;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar3 = ~uVar4 - 1;
      if (iVar3 < 0) {
LAB_00450a6a:
        iVar3 = 0;
      }
      else {
        do {
          if ((&local_180)[iVar3] == '\\') {
            if (iVar3 < 0) goto LAB_00450a6a;
            iVar3 = iVar3 + 1;
            goto LAB_00450a6f;
          }
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        iVar3 = 0;
      }
LAB_00450a6f:
      pcVar8 = param_4;
      for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
        pcVar8[0] = '\0';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pcVar8 = pcVar8 + 4;
      }
      uVar4 = 0xffffffff;
      pcVar8 = &local_180 + iVar3;
      do {
        pcVar9 = pcVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar8 = pcVar9 + -uVar4;
      pcVar9 = param_4;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00463b40((byte *)s_Found_texture___s_00498bd8);
    }
    local_190 = local_190 + 1;
  } while( true );
}


