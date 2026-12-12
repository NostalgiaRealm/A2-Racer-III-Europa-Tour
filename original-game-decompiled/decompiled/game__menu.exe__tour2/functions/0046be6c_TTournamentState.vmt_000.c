
/* ==== TTournamentState.vmt_000 @ 0046be6c ==== 
 * signature: int * __register TTournamentState.vmt_000(int * param_1, char param_2, undefined4 param_3)
 * body: 0046be6c-0046bec5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TTournamentState_vmt_000(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  byte bVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040315c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    cVar3 = extraout_DL;
  }
  TDataObject_vmt_000(param_1,'\0');
  bVar4 = 0;
  uVar2 = extraout_ECX;
  do {
    piVar1 = TLeagueStandings_vmt_000((int *)&PTR_TLeagueStandings_vmt_000_0046a644,'\x01',uVar2);
    param_1[bVar4 + 2] = (int)piVar1;
    bVar4 = bVar4 + 1;
    uVar2 = extraout_ECX_00;
  } while (bVar4 != 3);
  if (cVar3 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


