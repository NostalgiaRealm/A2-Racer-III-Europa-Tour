
/* ==== FUN_0046bc90 @ 0046bc90 ==== 
 * signature: undefined4 __cdecl FUN_0046bc90(LPCSTR param_1, int param_2)
 * body: 0046bc90-0046c0ed
 */

undefined4 __cdecl FUN_0046bc90(LPCSTR param_1,int param_2)

{
  short sVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char local_2b;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  int local_20;
  short *local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  pFVar2 = (FILE *)FUN_00472b95(param_1,&DAT_0049e27c);
  if (pFVar2 == (FILE *)0x0) {
    return 1000;
  }
  FUN_00473db3((int *)pFVar2);
  FUN_004730f3((char *)&local_26,1,2,(int *)pFVar2);
  DAT_0049e0cc = local_26 + 1;
  FUN_00463b40((byte *)s__s_maxmemimages____d_0049e2cc);
  uVar5 = (uint)(((byte)param_2 & 1) == 1);
  iVar3 = param_2 - uVar5;
  iVar4 = FUN_0046b380(DAT_0049e0cc,iVar3);
  if (iVar4 != 0) {
    return 2000;
  }
  if (uVar5 == 0) {
    if ((DAT_00510b58 != 0) && (iVar4 = 0, 0 < DAT_0049e0cc)) {
      iVar6 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(undefined4 *)(iVar6 + DAT_00510b50) = 0;
        *(undefined4 *)(iVar6 + 0x1c + DAT_00510b50) = 0;
        *(int *)(iVar6 + 0x18 + DAT_00510b50) = iVar3;
        iVar6 = iVar6 + 0x20;
      } while (iVar4 < DAT_0049e0cc);
    }
  }
  else {
    DAT_00510b5c = 1;
    FUN_00463b40((byte *)s__s_allocating_images_0049e2b4);
    local_10 = (undefined4 *)0x0;
    if (0 < DAT_0049e0cc) {
      local_18 = 0;
      do {
        puVar8 = local_10;
        iVar3 = local_18;
        FUN_00463b40((byte *)s__s_allocating_image__d_0049e29c);
        FUN_004730f3((char *)&local_28,1,2,(int *)pFVar2);
        FUN_004730f3((char *)&local_2a,1,2,(int *)pFVar2);
        FUN_004730f3((char *)&local_24,1,2,(int *)pFVar2);
        FUN_004730f3((char *)&local_22,1,2,(int *)pFVar2);
        *(int *)(DAT_00510b50 + 8 + iVar3) = (int)local_28;
        *(int *)(DAT_00510b50 + 0xc + iVar3) = (int)local_2a;
        *(int *)(DAT_00510b50 + 0x10 + iVar3) = (int)local_24;
        *(int *)(DAT_00510b50 + 0x14 + iVar3) = (int)local_22;
        puVar9 = puVar8;
        FUN_0046b430((int)puVar8);
        FUN_0046b700((int)puVar8,&local_14,puVar9);
        psVar7 = *(short **)(DAT_00510b50 + iVar3);
        local_1c = psVar7;
        switch(DAT_00510af4) {
        case 0:
          local_20 = 0;
          if (0 < local_2a) {
            do {
              FUN_004730f3((char *)psVar7,1,(int)local_28,(int *)pFVar2);
              psVar7 = (short *)((int)psVar7 + local_14);
              local_20 = local_20 + 1;
            } while (local_20 < local_2a);
          }
          break;
        case 1:
          local_20 = 0;
          sVar1 = local_28;
          if (0 < local_2a) {
            do {
              iVar3 = 0;
              local_1c = psVar7;
              if (0 < sVar1) {
                do {
                  FUN_004730f3((char *)&local_8,1,1,(int *)pFVar2);
                  uVar5 = FUN_00468e20(local_8 & 0xff,8);
                  *psVar7 = (short)uVar5;
                  psVar7 = psVar7 + 1;
                  iVar3 = iVar3 + 1;
                  sVar1 = local_28;
                } while (iVar3 < local_28);
              }
              psVar7 = (short *)((int)local_1c + local_14);
              local_20 = local_20 + 1;
              puVar8 = local_10;
              iVar3 = local_18;
              local_1c = psVar7;
            } while (local_20 < local_2a);
          }
          break;
        case 2:
          local_20 = 0;
          sVar1 = local_28;
          if (0 < local_2a) {
            do {
              iVar3 = 0;
              local_1c = psVar7;
              if (0 < sVar1) {
                do {
                  FUN_004730f3((char *)&local_4,1,1,(int *)pFVar2);
                  FUN_00468ff0(local_4 & 0xff,8,psVar7);
                  psVar7 = (short *)((int)psVar7 + 3);
                  iVar3 = iVar3 + 1;
                  sVar1 = local_28;
                } while (iVar3 < local_28);
              }
              psVar7 = (short *)((int)local_1c + local_14);
              local_20 = local_20 + 1;
              puVar8 = local_10;
              iVar3 = local_18;
              local_1c = psVar7;
            } while (local_20 < local_2a);
          }
          break;
        case 4:
          FUN_00463b40((byte *)s_converting_from_24_to_16_bits_0049e220);
          local_20 = 0;
          if (0 < *(int *)(DAT_00510b50 + 0xc + iVar3)) {
            iVar4 = iVar3 + 8;
            iVar6 = DAT_00510b50;
            do {
              iVar3 = 0;
              if (0 < *(int *)(iVar4 + iVar6)) {
                iVar4 = local_18 + 8;
                do {
                  FUN_004730f3((char *)&local_c,1,1,(int *)pFVar2);
                  FUN_004730f3(&local_2b,1,1,(int *)pFVar2);
                  FUN_004730f3((char *)&param_2,1,1,(int *)pFVar2);
                  uVar5 = FUN_00468e20((uint)CONCAT11((undefined1)param_2,local_2b) << 8 |
                                       local_c & 0xff,0x18);
                  *psVar7 = (short)uVar5;
                  psVar7 = psVar7 + 1;
                  iVar3 = iVar3 + 1;
                  iVar6 = DAT_00510b50;
                } while (iVar3 < *(int *)(iVar4 + DAT_00510b50));
              }
              psVar7 = (short *)((int)local_1c + local_14);
              local_20 = local_20 + 1;
              puVar8 = local_10;
              iVar3 = local_18;
              local_1c = psVar7;
            } while (local_20 < *(int *)(local_18 + 0xc + iVar6));
          }
        }
        FUN_0046b770((int)puVar8);
        if ((pFVar2->_flag & 0x20) != 0) {
          DAT_00510b5c = 0;
          FUN_00472a15(pFVar2);
          return 0x3e9;
        }
        local_10 = (undefined4 *)((int)puVar8 + 1);
        local_18 = iVar3 + 0x20;
      } while ((int)local_10 < DAT_0049e0cc);
    }
    FUN_00463b40((byte *)s__s_allocating_images_done_0049e280);
  }
  FUN_00472a15(pFVar2);
  DAT_00510b5c = 1;
  return 0;
}


