
/* ==== FUN_0042fec0 @ 0042fec0 ==== 
 * signature: undefined __stdcall FUN_0042fec0(void)
 * body: 0042fec0-004301b0
 */

void FUN_0042fec0(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  void *this;
  void *this_00;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  size_t unaff_EDI;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  size_t sVar15;
  CHAR aCStack_c8 [4];
  uint auStack_c4 [49];
  
  FUN_00463b40((byte *)s_load_track_info_00491a40);
  FUN_004652f0(s_RASER_INI_00491a54);
  DAT_004d91c0 = FUN_00465460(&DAT_00491a68,s_COUNT_00491a60);
  if ((DAT_004d91c0 < 1) || (0x1e < DAT_004d91c0)) {
    FUN_00463cf0((byte *)s__load_track_info___s__d____Inval_00491a94);
  }
  iVar9 = 0;
  if (0 < DAT_004d91c0) {
    puVar8 = &DAT_004d91c8;
    do {
      FUN_0047201f(aCStack_c8,&DAT_00491ac8);
      FUN_004654a0(&DAT_00491acc,aCStack_c8,(LPSTR)auStack_c4,199);
      iVar5 = -1;
      puVar11 = auStack_c4;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        uVar6 = *puVar11;
        puVar11 = (uint *)((int)puVar11 + 1);
      } while ((char)uVar6 != '\0');
      if (iVar5 == -2) {
        FUN_00463cf0((byte *)s__load_track_info___s__d____No_va_00491af8);
      }
      iVar5 = FUN_004654f0((byte *)auStack_c4,(uint *)0x0);
      if (iVar5 != 0xe) {
        FUN_00463cf0((byte *)s__load_track_info___s__d____Inval_00491b5c);
      }
      sVar15 = 0;
      uVar3 = FUN_00465650(0);
      puVar8[-1] = uVar3;
      FUN_004656a0(1,auStack_c4,(char *)0xd,sVar15);
      puVar11 = auStack_c4;
      puVar4 = FUN_0047fd4c(puVar11);
      uVar6 = 0xffffffff;
      do {
        puVar12 = puVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        puVar12 = (uint *)((int)puVar4 + 1);
        uVar7 = *puVar4;
        puVar4 = puVar12;
      } while ((char)uVar7 != '\0');
      uVar6 = ~uVar6;
      puVar10 = (undefined4 *)((int)puVar12 - uVar6);
      puVar13 = puVar8;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar13 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      FUN_004656a0(2,auStack_c4,(char *)0xd,(size_t)puVar11);
      FUN_0047fd4c(auStack_c4);
      puVar14 = (undefined1 *)((int)puVar8 + 0xe);
      FUN_0047201f(puVar14,(byte *)s__s_pcx_00491ba0);
      FUN_004656a0(3,auStack_c4,(char *)0xd,(size_t)puVar14);
      FUN_0047fd4c(auStack_c4);
      puVar10 = puVar8 + 7;
      FUN_0047201f((undefined1 *)puVar10,(byte *)s__s_pcx_00491ba8);
      FUN_004656a0(4,auStack_c4,(char *)0xd,(size_t)puVar10);
      FUN_0047fd4c(auStack_c4);
      puVar14 = (undefined1 *)((int)puVar8 + 0x2a);
      FUN_0047201f(puVar14,(byte *)s__s_pcx_00491bb0);
      FUN_004656a0(5,auStack_c4,(char *)0xd,(size_t)puVar14);
      FUN_0047fd4c(auStack_c4);
      FUN_0047201f((undefined1 *)(puVar8 + 0xe),(byte *)s__s_pcx_00491bb8);
      FUN_004656a0(6,auStack_c4,(char *)0xd,unaff_EDI);
      FUN_0047fd4c(auStack_c4);
      puVar14 = (undefined1 *)((int)puVar8 + 0x46);
      FUN_0047201f(puVar14,(byte *)s__s_pcx_00491bc0);
      FUN_004656a0(7,auStack_c4,(char *)0xd,(size_t)puVar14);
      FUN_0047fd4c(auStack_c4);
      puVar10 = puVar8 + 0x15;
      FUN_0047201f((undefined1 *)puVar10,(byte *)s__s_pcx_00491bc8);
      FUN_004656a0(8,auStack_c4,(char *)0x1e,(size_t)puVar10);
      puVar11 = auStack_c4;
      puVar4 = FUN_0047fd4c(puVar11);
      uVar6 = 0xffffffff;
      do {
        puVar12 = puVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        puVar12 = (uint *)((int)puVar4 + 1);
        uVar7 = *puVar4;
        puVar4 = puVar12;
      } while ((char)uVar7 != '\0');
      uVar6 = ~uVar6;
      puVar10 = (undefined4 *)((int)puVar12 - uVar6);
      puVar13 = (undefined4 *)((int)puVar8 + 0x62);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar13 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      FUN_004656a0(0xb,auStack_c4,(char *)0x3,(size_t)puVar11);
      puVar11 = auStack_c4;
      uVar2 = FUN_00473070(this,(byte *)puVar11);
      *(undefined2 *)((int)puVar8 + 0x82) = uVar2;
      FUN_004656a0(0xc,auStack_c4,(char *)0x3,(size_t)puVar11);
      puVar11 = auStack_c4;
      uVar2 = FUN_00473070(puVar11,(byte *)puVar11);
      *(undefined2 *)(puVar8 + 0x21) = uVar2;
      FUN_004656a0(0xd,auStack_c4,(char *)0x3,(size_t)puVar11);
      uVar2 = FUN_00473070(this_00,(byte *)auStack_c4);
      *(undefined2 *)((int)puVar8 + 0x86) = uVar2;
      uVar1 = FUN_00465650(9);
      *(undefined1 *)(puVar8 + 0x20) = uVar1;
      uVar3 = FUN_00465650(10);
      puVar8[0x22] = uVar3;
      iVar9 = iVar9 + 1;
      puVar8 = puVar8 + 0x24;
    } while (iVar9 < DAT_004d91c0);
  }
  return;
}


