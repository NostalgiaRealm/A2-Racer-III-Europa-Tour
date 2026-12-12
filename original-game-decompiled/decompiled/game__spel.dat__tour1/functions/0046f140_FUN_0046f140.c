
/* ==== FUN_0046f140 @ 0046f140 ==== 
 * signature: undefined __cdecl FUN_0046f140(undefined4 param_1, LPCSTR param_2, char param_3)
 * body: 0046f140-0046f353
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0046f140(undefined4 param_1,LPCSTR param_2,char param_3)

{
  ushort uVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  char cStack_e;
  char cStack_d;
  int iStack_c;
  int iStack_8;
  ushort *puStack_4;
  
  pFVar2 = (FILE *)FUN_00472b95(param_2,&DAT_0049d030);
  if (pFVar2 == (FILE *)0x0) {
    FUN_00463cf0((byte *)s__s__d_____save_bmp__can_t_create_0049f474);
  }
  _DAT_005113a2 = (DAT_0049baa4 * DAT_0049baa0 + 0x12) * 3;
  _DAT_005113a0 = 0x4d42;
  _DAT_005113a6 = 0;
  _DAT_005113a8 = 0;
  _DAT_005113aa = 0x36;
  _DAT_005113b0 = 0x28;
  _DAT_005113b4 = DAT_0049baa0;
  _DAT_005113b8 = DAT_0049baa4;
  _DAT_005113bc = 1;
  _DAT_005113be = 0x18;
  _DAT_005113c0 = 0;
  _DAT_005113c4 = 0;
  _DAT_005113c8 = 0;
  _DAT_005113cc = 0;
  _DAT_005113d0 = 0;
  _DAT_005113d4 = 0;
  FUN_00472a6b(&DAT_005113a0,1,0xe,(int *)pFVar2);
  FUN_00472a6b(&DAT_005113b0,1,0x28,(int *)pFVar2);
  FUN_004691b0();
  iVar3 = FUN_00464430(DAT_0050b784);
  iVar6 = 0;
  puStack_4 = (ushort *)(iVar3 + (DAT_0049baa4 + -1) * iStack_8);
  iVar3 = DAT_0049baa0;
  iVar4 = DAT_0049baa4;
  if (0 < DAT_0049baa4) {
    do {
      iStack_c = 0;
      puVar5 = puStack_4;
      if (0 < iVar3) {
        do {
          uVar1 = *puVar5;
          cStack_d = (char)((int)(uVar1 & _DAT_00510ac4) >>
                           ((char)DAT_00510ab8 + (byte)DAT_00510abc & 0x1f)) <<
                     ((byte)DAT_00510ad4 & 0x1f);
          cStack_e = (char)((int)(uVar1 & _DAT_00510ac8) >> ((byte)DAT_00510abc & 0x1f)) <<
                     ((byte)DAT_00510ad8 & 0x1f);
          param_3 = ((byte)DAT_00510acc & (byte)uVar1) << ((byte)DAT_00510adc & 0x1f);
          FUN_00472a6b(&param_3,1,1,(int *)pFVar2);
          FUN_00472a6b(&cStack_e,1,1,(int *)pFVar2);
          FUN_00472a6b(&cStack_d,1,1,(int *)pFVar2);
          puVar5 = puVar5 + 1;
          iStack_c = iStack_c + 1;
          iVar3 = DAT_0049baa0;
          iVar4 = DAT_0049baa4;
        } while (iStack_c < DAT_0049baa0);
      }
      puStack_4 = (ushort *)((int)puStack_4 - iStack_8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  FUN_00464560(DAT_0050b784,puStack_4);
  FUN_00472a15(pFVar2);
  return;
}


