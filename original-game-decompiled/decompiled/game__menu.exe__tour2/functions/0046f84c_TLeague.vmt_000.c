
/* ==== TLeague.vmt_000 @ 0046f84c ==== 
 * signature: int * __register TLeague.vmt_000(int * param_1, char param_2, undefined4 param_3)
 * body: 0046f84c-0046f8f0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TLeague_vmt_000(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar2;
  undefined4 extraout_ECX_05;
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
  piVar1 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_004479fc,'\x01',extraout_ECX);
  param_1[1] = (int)piVar1;
  piVar1 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_004479fc,'\x01',extraout_ECX_00);
  param_1[2] = (int)piVar1;
  piVar1 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_004479fc,'\x01',extraout_ECX_01);
  param_1[3] = (int)piVar1;
  piVar1 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_004479fc,'\x01',extraout_ECX_02);
  param_1[4] = (int)piVar1;
  piVar1 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_004479fc,'\x01',extraout_ECX_03);
  param_1[5] = (int)piVar1;
  bVar4 = 0;
  uVar2 = extraout_ECX_04;
  do {
    piVar1 = TCar_vmt_000((int *)&PTR_TCar_vmt_000_0046ebac,'\x01',uVar2);
    param_1[bVar4 + 6] = (int)piVar1;
    bVar4 = bVar4 + 1;
    uVar2 = extraout_ECX_05;
  } while (bVar4 != 10);
  if (cVar3 != '\0') {
    FUN_004031b4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


