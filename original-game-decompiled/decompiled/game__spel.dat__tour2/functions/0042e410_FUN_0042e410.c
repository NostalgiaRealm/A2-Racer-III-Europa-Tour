
/* ==== FUN_0042e410 @ 0042e410 ==== 
 * signature: undefined __stdcall FUN_0042e410(void)
 * body: 0042e410-0042e4f7
 */

void FUN_0042e410(void)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  CHAR local_308 [256];
  byte local_208 [260];
  byte local_104 [260];
  
  iVar2 = FUN_0043ad10(0x20);
  FUN_0046ca60(&DAT_004dbe54 + iVar2 * 0x100);
  FUN_0046caa0(s__DATA_0049082c);
  FUN_00463b40((byte *)s_init_fileio_00490834);
  pbVar3 = FUN_0046cb90(local_208,(byte *)s_Resource_img_0048fc2d);
  pbVar4 = FUN_0046cb90(local_104,(byte *)s_Resource_ind_0048fc1d);
  FUN_0046cc50((LPCSTR)pbVar4,(LPCSTR)pbVar3);
  FUN_004652f0(s_GAME_INI_00490844);
  iVar2 = FUN_00465460(s_CDCHECK_00490858,&DAT_00490850);
  FUN_004654a0(s_CDCHECK_00490868,&DAT_00490860,local_308,199);
  if (iVar2 != 0) {
    iVar5 = -1;
    pcVar6 = local_308;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (iVar5 != -2) {
      FUN_00463b40((byte *)s__Checking_cdrom__00490870);
      FUN_0042e2b0(iVar2);
      return;
    }
  }
  FUN_00463b40((byte *)s__Not_checking_cdrom__00490884);
  return;
}


