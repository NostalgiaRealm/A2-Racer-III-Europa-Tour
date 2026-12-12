
/* ==== FUN_00460070 @ 00460070 ==== 
 * signature: uint * __cdecl FUN_00460070(LPCSTR param_1, undefined4 param_2, uint * param_3, uint * param_4, undefined4 * param_5, int param_6)
 * body: 00460070-00460400
 */

uint * __cdecl
FUN_00460070(LPCSTR param_1,int param_2,uint *param_3,uint *param_4,undefined4 *param_5,int param_6)

{
  FILE *pFVar1;
  uint *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  char local_29 [4];
  char local_25;
  char cStack_24;
  byte bStack_23;
  char acStack_22 [2];
  uint uStack_20;
  char acStack_1c [4];
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint local_c;
  char acStack_8 [4];
  int iStack_4;
  
  pcVar14 = s_Rshift___d__Rpos___d_0049add4;
  uVar16 = DAT_00510ad4;
  uVar15 = DAT_00510ae4;
  FUN_00463b40((byte *)s_Rshift___d__Rpos___d_0049add4);
  pcVar12 = s_Gshift___d__Gpos___d_0049adbc;
  uVar13 = DAT_00510ad8;
  uVar5 = DAT_00510ae8;
  FUN_00463b40((byte *)s_Gshift___d__Gpos___d_0049adbc);
  uVar10 = DAT_00510adc;
  uVar11 = DAT_00510aec;
  FUN_00463b40((byte *)s_Bshift___d__Bpos___d_0049ada4);
  puVar7 = param_5;
  puVar8 = (undefined4 *)&stack0xffffffa4;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00469300(uVar10,(byte)uVar11,pcVar12,uVar13,uVar5,(uint)pcVar14,uVar16,uVar15);
  pFVar1 = (FILE *)FUN_0046d080(param_1);
  if (pFVar1 == (FILE *)0x0) {
    return param_4;
  }
  FUN_00463b40((byte *)s_Reading_TGA_file_0049ad90);
  FUN_004730f3(&local_25,1,1,(int *)pFVar1);
  FUN_004730f3(local_29,1,1,(int *)pFVar1);
  if (local_29[0] != '\0') {
    FUN_00463cf0((byte *)s__s__d____TGA_cannot_be_colormapp_0049ad50);
  }
  FUN_004730f3(acStack_8,1,1,(int *)pFVar1);
  if (acStack_8[0] != '\x02') {
    FUN_00463cf0((byte *)s__s__d____No_RGB_uncompressed_TGA_0049ad28);
  }
  iVar4 = 5;
  do {
    FUN_004730f3(&cStack_24,1,1,(int *)pFVar1);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 4;
  do {
    FUN_004730f3(&cStack_24,1,1,(int *)pFVar1);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_004730f3((char *)&uStack_18,2,1,(int *)pFVar1);
  FUN_004730f3((char *)&uStack_20,2,1,(int *)pFVar1);
  FUN_004730f3(acStack_1c,1,1,(int *)pFVar1);
  FUN_004730f3((char *)&bStack_23,1,1,(int *)pFVar1);
  if ((acStack_1c[0] != ' ') && (acStack_1c[0] != '\x18')) {
    FUN_00463b40((byte *)s_ERROR__load_tga___not_a_32_or_24_0049acf0);
    return (uint *)0x0;
  }
  *param_3 = uStack_18 & 0xffff;
  *param_4 = uStack_20 & 0xffff;
  FUN_00463b40((byte *)s_creating_surface__d__d_0049acd8);
  puVar2 = (uint *)FUN_004646d0(*param_3,*param_4,param_5,param_5);
  if ((bStack_23 & 0x20) == 0x20) {
    param_3 = (uint *)0x1;
    param_2 = 0;
  }
  else {
    param_3 = (uint *)0xffffffff;
    param_2 = (uStack_20 & 0xffff) - 1;
  }
  FUN_004645a0((int *)puVar2);
  puVar3 = (undefined1 *)FUN_00464430((int *)puVar2);
  param_4 = (uint *)0x0;
  uVar5 = uStack_18;
  if ((short)uStack_20 != 0) {
    do {
      iVar4 = 0;
      puVar9 = (undefined2 *)(puVar3 + iStack_4 * param_2);
      puVar6 = puVar3;
      if ((short)uVar5 != 0) {
        do {
          FUN_004730f3((char *)&uStack_14,1,1,(int *)pFVar1);
          FUN_004730f3((char *)&uStack_10,1,1,(int *)pFVar1);
          FUN_004730f3((char *)&local_c,1,1,(int *)pFVar1);
          if (acStack_1c[0] == ' ') {
            FUN_004730f3(acStack_22,1,1,(int *)pFVar1);
          }
          if (DAT_0049baa8 == 8) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          if (DAT_0049baa8 == 0x10) {
            if ((acStack_1c[0] == ' ') && ((*(byte *)(param_6 + 4) & 1) != 0)) {
              uVar16 = 0x20;
              uVar5 = ((uint)CONCAT11(acStack_22[0],(undefined1)local_c) << 8 | uStack_10 & 0xff) <<
                      8 | uStack_14 & 0xff;
            }
            else {
              uVar16 = 0x18;
              uVar5 = (uint)CONCAT11((undefined1)uStack_14,(undefined1)uStack_10) << 8 |
                      local_c & 0xff;
            }
            uVar5 = FUN_00468e20(uVar5,uVar16);
            *puVar9 = (short)uVar5;
            puVar9 = puVar9 + 1;
          }
          iVar4 = iVar4 + 1;
          uVar5 = uStack_18;
        } while (iVar4 < (int)(uStack_18 & 0xffff));
      }
      param_2 = param_2 + (int)param_3;
      param_4 = (uint *)((int)param_4 + 1);
    } while ((int)param_4 < (int)(uStack_20 & 0xffff));
  }
  FUN_00464560((int *)puVar2,puVar3);
  FUN_0046d1f0(pFVar1);
  FUN_004691b0();
  return puVar2;
}


