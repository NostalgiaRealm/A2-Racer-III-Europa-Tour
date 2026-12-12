
/* ==== FUN_0046b7c0 @ 0046b7c0 ==== 
 * signature: undefined4 __cdecl FUN_0046b7c0(LPCSTR param_1, LPCSTR param_2, int * param_3)
 * body: 0046b7c0-0046bc15
 */

undefined4 __cdecl FUN_0046b7c0(LPCSTR param_1,LPCSTR param_2,int *param_3)

{
  FILE *pFVar1;
  int *piVar2;
  FILE *pFVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short *psVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  short sStack_2a;
  int iStack_28;
  short *psStack_24;
  undefined4 *local_20;
  int iStack_1c;
  int *local_18;
  FILE *local_14;
  int local_10;
  uint uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  if (DAT_00510b5c != 0) {
    pFVar3 = (FILE *)FUN_00472b95(param_1,&DAT_0049e27c);
    if (pFVar3 == (FILE *)0x0) {
      return 1000;
    }
    local_14 = (FILE *)FUN_00472b95(param_2,&DAT_0049e27c);
    if (local_14 == (FILE *)0x0) {
      FUN_00472a15(pFVar3);
      return 1000;
    }
    DAT_00510b54 = 0;
    iVar10 = *param_3;
    pFVar1 = local_14;
    piVar2 = param_3;
    piVar6 = local_18;
    while (local_18 = piVar2, local_14 = pFVar1, -1 < iVar10) {
      FUN_00473d27((int *)pFVar1,*local_18 * 4 + -2,0);
      if ((pFVar1->_flag & 0x20) != 0) {
        FUN_00463cf0((byte *)s__s__d____index_file_seek_error___0049e240);
      }
      FUN_004730f3((char *)&local_10,1,4,(int *)pFVar1);
      if (((pFVar1->_flag & 0x20) != 0) ||
         (FUN_00473d27((int *)pFVar3,local_10,0), (pFVar3->_flag & 0x20) != 0)) {
        FUN_00472a15(pFVar3);
        return 0x3e9;
      }
      puVar9 = (undefined4 *)*local_18;
      iVar10 = (int)puVar9 * 0x20;
      local_20 = puVar9;
      FUN_004730f3((char *)(iVar10 + 8 + DAT_00510b50),1,2,(int *)pFVar3);
      FUN_004730f3((char *)(iVar10 + 0xc + DAT_00510b50),1,2,(int *)pFVar3);
      FUN_004730f3((char *)&sStack_2a,1,2,(int *)pFVar3);
      *(int *)(iVar10 + 0x10 + DAT_00510b50) = (int)sStack_2a;
      FUN_004730f3((char *)&sStack_2a,1,2,(int *)pFVar3);
      *(int *)(iVar10 + 0x14 + DAT_00510b50) = (int)sStack_2a;
      DAT_00510b54 = DAT_00510b54 +
                     *(int *)(iVar10 + 0xc + DAT_00510b50) * *(int *)(iVar10 + 8 + DAT_00510b50);
      puVar11 = puVar9;
      FUN_0046b430((int)puVar9);
      FUN_0046b700((int)puVar9,&iStack_1c,puVar11);
      psVar8 = *(short **)(iVar10 + DAT_00510b50);
      psStack_24 = psVar8;
      switch(DAT_00510af4) {
      case 0:
        FUN_00463b40((byte *)s_pf_none_0049e1e4);
        iStack_28 = 0;
        if (0 < *(int *)(iVar10 + 0xc + DAT_00510b50)) {
          do {
            FUN_004730f3((char *)psVar8,1,*(uint *)(iVar10 + 8 + DAT_00510b50),(int *)pFVar3);
            psVar8 = (short *)((int)psVar8 + iStack_1c);
            iStack_28 = iStack_28 + 1;
          } while (iStack_28 < *(int *)(iVar10 + 0xc + DAT_00510b50));
        }
        break;
      case 1:
        FUN_00463b40((byte *)s_converting_to_16_bits_0049e208);
        iStack_28 = 0;
        iVar5 = DAT_00510b50;
        if (0 < *(int *)(iVar10 + 0xc + DAT_00510b50)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar10 + 8 + iVar5)) {
              do {
                FUN_004730f3((char *)&uStack_8,1,1,(int *)pFVar3);
                uVar4 = FUN_00468e20(uStack_8 & 0xff,8);
                *psVar8 = (short)uVar4;
                psVar8 = psVar8 + 1;
                iVar7 = iVar7 + 1;
                iVar5 = DAT_00510b50;
              } while (iVar7 < *(int *)(iVar10 + 8 + DAT_00510b50));
            }
            psVar8 = (short *)((int)psStack_24 + iStack_1c);
            iStack_28 = iStack_28 + 1;
            puVar9 = local_20;
            psStack_24 = psVar8;
          } while (iStack_28 < *(int *)(iVar10 + 0xc + iVar5));
        }
        break;
      case 2:
        FUN_00463b40((byte *)s_converting_to_24_bits_0049e1f0);
        iStack_28 = 0;
        iVar5 = DAT_00510b50;
        if (0 < *(int *)(iVar10 + 0xc + DAT_00510b50)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar10 + 8 + iVar5)) {
              do {
                FUN_004730f3((char *)&uStack_4,1,1,(int *)pFVar3);
                FUN_00468ff0(uStack_4 & 0xff,8,psVar8);
                psVar8 = (short *)((int)psVar8 + 3);
                iVar7 = iVar7 + 1;
                iVar5 = DAT_00510b50;
              } while (iVar7 < *(int *)(iVar10 + 8 + DAT_00510b50));
            }
            psVar8 = (short *)((int)psStack_24 + iStack_1c);
            iStack_28 = iStack_28 + 1;
            puVar9 = local_20;
            psStack_24 = psVar8;
          } while (iStack_28 < *(int *)(iVar10 + 0xc + iVar5));
        }
        break;
      case 4:
        FUN_00463b40((byte *)s_converting_from_24_to_16_bits_0049e220);
        iStack_28 = 0;
        iVar5 = DAT_00510b50;
        if (0 < *(int *)(iVar10 + 0xc + DAT_00510b50)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar10 + 8 + iVar5)) {
              do {
                FUN_004730f3((char *)&uStack_c,1,1,(int *)pFVar3);
                FUN_004730f3((char *)&param_2,1,1,(int *)pFVar3);
                FUN_004730f3((char *)&param_1,1,1,(int *)pFVar3);
                uVar4 = FUN_00468e20((uint)CONCAT11(param_1._0_1_,param_2._0_1_) << 8 |
                                     uStack_c & 0xff,0x18);
                *psVar8 = (short)uVar4;
                psVar8 = psVar8 + 1;
                iVar7 = iVar7 + 1;
                iVar5 = DAT_00510b50;
              } while (iVar7 < *(int *)(iVar10 + 8 + DAT_00510b50));
            }
            psVar8 = (short *)((int)psStack_24 + iStack_1c);
            iStack_28 = iStack_28 + 1;
            puVar9 = local_20;
            psStack_24 = psVar8;
          } while (iStack_28 < *(int *)(iVar10 + 0xc + iVar5));
        }
      }
      FUN_0046b770((int)puVar9);
      piVar6 = local_18 + 1;
      pFVar1 = local_14;
      piVar2 = piVar6;
      iVar10 = *piVar6;
    }
    local_18 = piVar6;
    FUN_00472a15(pFVar1);
    FUN_00472a15(pFVar3);
  }
  return 0;
}


