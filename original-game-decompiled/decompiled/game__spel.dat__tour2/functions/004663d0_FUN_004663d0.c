
/* ==== FUN_004663d0 @ 004663d0 ==== 
 * signature: undefined4 __cdecl FUN_004663d0(LPCSTR param_1, LPCSTR param_2, byte param_3, byte param_4)
 * body: 004663d0-004667d4
 */

undefined4 __cdecl FUN_004663d0(LPCSTR param_1,LPCSTR param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  FILE *pFVar3;
  FILE *pFVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int unaff_EBX;
  int *unaff_EBP;
  int iVar10;
  undefined2 *puVar11;
  char *unaff_EDI;
  undefined1 *puVar12;
  undefined4 *puVar13;
  int *piStack_398;
  int iStack_38c;
  undefined2 local_388;
  undefined1 uStack_386;
  undefined4 local_380;
  short local_37a;
  short local_376;
  short local_33e;
  char local_300 [768];
  
  pFVar3 = (FILE *)FUN_0046d080(param_2);
  if (pFVar3 == (FILE *)0x0) {
    return 1000;
  }
  if ((param_3 & 2) != 0) {
    FUN_004661e0((int *)pFVar3,local_300,unaff_EDI);
  }
  FUN_0046cf20((int *)pFVar3,0,0,(DWORD)unaff_EDI);
  FUN_004730f3((char *)&local_380,0x80,1,(int *)pFVar3);
  if ((pFVar3->_flag & 0x20) != 0) {
    FUN_00472a15(pFVar3);
    return 0x3e9;
  }
  if ((((param_3 & 1) != 0) && ((char)local_380 == '\n')) && (local_380._1_1_ == '\x05')) {
    iVar10 = ((int)local_376 - (int)local_37a) + 1;
    if (DAT_0049baa4 < iVar10) {
      iVar10 = DAT_0049baa4;
    }
    FUN_00463b40((byte *)s_bpl__d__width__d_0049cf84);
    pFVar4 = (FILE *)(int)local_33e;
    if (DAT_0049baa4 <= iVar10) {
      iVar10 = DAT_0049baa4;
    }
    piVar5 = DAT_0050b784;
    if (((param_1 != (LPCSTR)0x0) && (piVar5 = DAT_0050b788, param_1 != (LPCSTR)0x1)) &&
       (piVar5 = DAT_0050b768, param_1 != (LPCSTR)0x2)) {
      FUN_00463cf0((byte *)s__s__d____unidentified_focus_erro_0049c51c);
      piVar5 = piStack_398;
    }
    FUN_004645a0(piVar5);
    piStack_398 = (int *)iVar10;
    if (DAT_00510af4 == 0) {
      piVar5 = (int *)FUN_00464350((int)param_1,unaff_EBP);
      if (0 < iVar10) {
        do {
          iVar10 = 0;
          do {
            uVar6 = FUN_00473cdb(&pFVar3->_ptr);
            if (((byte)uVar6 & 0xc0) == 0xc0) {
              uVar7 = FUN_00473cdb(&pFVar3->_ptr);
              uVar1 = (undefined1)uVar7;
              puVar13 = (undefined4 *)((int)piVar5 + iVar10);
              for (uVar7 = (uVar6 & 0x3f) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar13 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
                puVar13 = puVar13 + 1;
              }
              iVar10 = iVar10 + (uVar6 & 0x3f);
              for (uVar6 = uVar6 & 3; pFVar3 = pFVar4, uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined1 *)puVar13 = uVar1;
                puVar13 = (undefined4 *)((int)puVar13 + 1);
              }
            }
            else {
              *(byte *)((int)piVar5 + iVar10) = (byte)uVar6;
              iVar10 = iVar10 + 1;
            }
          } while (iVar10 < local_380);
          piVar5 = (int *)((int)piVar5 + iStack_38c);
          piStack_398 = (int *)((int)piStack_398 + -1);
          param_1 = param_2;
        } while (piStack_398 != (int *)0x0);
      }
    }
    else {
      if (DAT_00510af4 != 1) {
        if (DAT_00510af4 == 2) {
          piVar5 = (int *)FUN_00464350((int)param_1,unaff_EBP);
          if (0 < iVar10) {
            do {
              iVar10 = 0;
              do {
                uVar6 = FUN_00473cdb(&pFVar3->_ptr);
                if (((byte)uVar6 & 0xc0) == 0xc0) {
                  uVar6 = uVar6 & 0x3f;
                  uVar7 = FUN_00473cdb(&pFVar3->_ptr);
                  uVar7 = FUN_00468e20(uVar7 & 0xff,8);
                  if (uVar6 != 0) {
                    local_388 = (undefined2)uVar7;
                    puVar11 = (undefined2 *)((int)piVar5 + iVar10 * 3);
                    uStack_386 = (undefined1)(uVar7 >> 0x10);
                    iVar10 = iVar10 + uVar6;
                    *puVar11 = local_388;
                    *(undefined1 *)(puVar11 + 1) = uStack_386;
                    puVar12 = (undefined1 *)((int)puVar11 + 3);
                    for (iVar9 = uVar6 * 3 + -3; pFVar3 = pFVar4, iVar9 != 0; iVar9 = iVar9 + -1) {
                      *puVar12 = *(undefined1 *)puVar11;
                      puVar11 = (undefined2 *)((int)puVar11 + 1);
                      puVar12 = puVar12 + 1;
                    }
                  }
                }
                else {
                  uVar6 = FUN_00468e20(uVar6 & 0xff,8);
                  local_388 = (undefined2)uVar6;
                  puVar11 = (undefined2 *)((int)piVar5 + iVar10 * 3);
                  uStack_386 = (undefined1)(uVar6 >> 0x10);
                  iVar10 = iVar10 + 1;
                  *puVar11 = local_388;
                  *(undefined1 *)(puVar11 + 1) = uStack_386;
                }
              } while (iVar10 < local_380);
              piVar5 = (int *)((int)piVar5 + iStack_38c);
              piStack_398 = (int *)((int)piStack_398 + -1);
              param_3 = param_4;
            } while (piStack_398 != (int *)0x0);
          }
          FUN_004644c0((int)param_2,piVar5,unaff_EBP);
        }
        goto LAB_004667a2;
      }
      piVar5 = (int *)FUN_00464350((int)param_1,unaff_EBP);
      if (0 < iVar10) {
        do {
          iVar10 = 0;
          do {
            uVar6 = FUN_00473cdb(&pFVar3->_ptr);
            if (((byte)uVar6 & 0xc0) == 0xc0) {
              uVar7 = uVar6 & 0x3f;
              uVar8 = FUN_00473cdb(&pFVar3->_ptr);
              uVar8 = FUN_00468e20(uVar8 & 0xff,8);
              if (uVar7 != 0) {
                uVar2 = (undefined2)uVar8;
                puVar13 = (undefined4 *)((int)piVar5 + iVar10 * 2);
                for (uVar8 = uVar7 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
                  *puVar13 = CONCAT22(uVar2,uVar2);
                  puVar13 = puVar13 + 1;
                }
                iVar10 = iVar10 + uVar7;
                for (uVar6 = (uint)((uVar6 & 1) != 0); pFVar3 = pFVar4, uVar6 != 0;
                    uVar6 = uVar6 - 1) {
                  *(undefined2 *)puVar13 = uVar2;
                  puVar13 = (undefined4 *)((int)puVar13 + 2);
                }
              }
            }
            else {
              uVar6 = FUN_00468e20(uVar6 & 0xff,8);
              *(short *)((int)piVar5 + iVar10 * 2) = (short)uVar6;
              iVar10 = iVar10 + 1;
            }
          } while (iVar10 < local_380);
          piVar5 = (int *)((int)piVar5 + iStack_38c);
          piStack_398 = (int *)((int)piStack_398 + -1);
          param_1 = param_2;
        } while (piStack_398 != (int *)0x0);
      }
    }
    FUN_004644c0((int)param_1,piVar5,unaff_EBP);
    param_3 = param_4;
  }
LAB_004667a2:
  if ((param_3 & 6) == 6) {
    FUN_00465ea0(DAT_0051072c,0,0x100,unaff_EBX);
  }
  FUN_0046d1f0(pFVar3);
  return 0;
}


