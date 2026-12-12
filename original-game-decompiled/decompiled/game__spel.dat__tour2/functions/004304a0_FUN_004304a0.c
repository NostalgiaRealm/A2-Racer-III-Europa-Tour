
/* ==== FUN_004304a0 @ 004304a0 ==== 
 * signature: undefined __stdcall FUN_004304a0(void)
 * body: 004304a0-004305b6
 */

void FUN_004304a0(void)

{
  char cVar1;
  int iVar2;
  char *_Dest;
  int iVar3;
  char *pcVar4;
  uint in_stack_ffffffcc;
  CHAR aCStack_30 [48];
  
  FUN_00463b40((byte *)s_load_music_info_00491f5c);
  FUN_004652f0(s_RASER_INI_00491f70);
  DAT_004da2a4 = FUN_00465460(s_MUSIC_00491f84,s_COUNT_00491f7c);
  if ((DAT_004da2a4 < 1) || (0x1e < DAT_004da2a4)) {
    FUN_00463cf0((byte *)s__load_music_info___s__d____Inval_00491fb0);
  }
  iVar3 = 0;
  if (0 < DAT_004da2a4) {
    _Dest = &DAT_004da2a8;
    do {
      FUN_0047201f(&stack0xffffffcc,&DAT_00491fe4);
      FUN_004654a0(s_MUSIC_00491fe8,&stack0xffffffcc,aCStack_30,0x31);
      iVar2 = -1;
      pcVar4 = aCStack_30;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (iVar2 == -2) {
        FUN_00463cf0((byte *)s__load_music_info___s__d____No_va_00492014);
      }
      _strncpy(_Dest,aCStack_30,0xd);
      iVar3 = iVar3 + 1;
      _Dest = _Dest + 0xe;
    } while (iVar3 < DAT_004da2a4);
  }
  iVar3 = FUN_00465460(s_MUSIC_0049205c,&DAT_00492054);
  DAT_004da44c = (LPCSTR)(iVar3 + 1);
  if ((int)DAT_004da44c < 0) {
    DAT_004da44c = (LPCSTR)0x0;
  }
  if (DAT_004da2a4 <= (int)DAT_004da44c) {
    DAT_004da44c = (LPCSTR)0x0;
  }
  FUN_00465400(s_MUSIC_0049206c,&DAT_00492064,DAT_004da44c,in_stack_ffffffcc);
  return;
}


