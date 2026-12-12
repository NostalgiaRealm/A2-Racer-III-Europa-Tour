
/* ==== THighScoreFile.vmt_000 @ 0044d3c4 ==== 
 * signature: int * __register THighScoreFile.vmt_000(int * param_1, char param_2, undefined4 param_3)
 * body: 0044d3c4-0044d45c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * THighScoreFile_vmt_000(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar3;
  char extraout_DL;
  char cVar4;
  byte bVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    cVar4 = extraout_DL;
  }
  TDataObject_vmt_000(param_1,'\0');
  bVar5 = 0;
  uVar3 = extraout_ECX;
  do {
    piVar1 = TLeagueHighScore_vmt_000((int *)&PTR_TLeagueHighScore_vmt_000_0044ce84,'\x01',uVar3);
    param_1[bVar5 + 1] = (int)piVar1;
    uVar2 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
    uVar3 = extraout_ECX_00;
    if (SBORROW4(uVar2,1)) {
      thunk_FUN_00402738(uVar2);
      uVar3 = extraout_ECX_01;
    }
    if (-1 < (int)(uVar2 - 1)) {
      do {
        piVar1 = TTrackHighScore_vmt_000((int *)&PTR_TTrackHighScore_vmt_000_0044ce18,'\x01',uVar3);
        FUN_00448030(*(int *)(param_1[bVar5 + 1] + 4),piVar1);
        uVar2 = uVar2 - 1;
        uVar3 = extraout_ECX_02;
      } while (uVar2 != 0);
    }
    bVar5 = bVar5 + 1;
  } while (bVar5 != 3);
  if (cVar4 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


