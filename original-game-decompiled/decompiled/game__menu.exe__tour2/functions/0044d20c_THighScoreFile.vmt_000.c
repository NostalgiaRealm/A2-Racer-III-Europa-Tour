
/* ==== THighScoreFile.vmt_000 @ 0044d20c ==== 
 * signature: int * __register THighScoreFile.vmt_000(int * param_1, char param_2, undefined4 param_3)
 * body: 0044d20c-0044d29b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * THighScoreFile_vmt_000(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  char extraout_DL;
  char cVar4;
  byte bVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    cVar4 = extraout_DL;
  }
  TDataObject_vmt_000(param_1,'\0');
  bVar5 = 0;
  uVar3 = extraout_ECX;
  do {
    piVar1 = TLeagueHighScore_vmt_000((int *)&PTR_TLeagueHighScore_vmt_000_0044ccf0,'\x01',uVar3);
    param_1[bVar5 + 1] = (int)piVar1;
    iVar2 = FUN_0047010c(*(int *)PTR_DAT_00473fb0);
    uVar3 = extraout_ECX_00;
    if (-1 < iVar2 + -1) {
      do {
        piVar1 = TTrackHighScore_vmt_000((int *)FUN_0044cc84,'\x01',uVar3);
        FUN_00447ff4(*(int *)(param_1[bVar5 + 1] + 4),piVar1);
        iVar2 = iVar2 + -1;
        uVar3 = extraout_ECX_01;
      } while (iVar2 != 0);
    }
    bVar5 = bVar5 + 1;
  } while (bVar5 != 3);
  if (cVar4 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


