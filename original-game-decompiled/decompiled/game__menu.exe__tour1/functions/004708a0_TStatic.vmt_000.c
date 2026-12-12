
/* ==== TStatic.vmt_000 @ 004708a0 ==== 
 * signature: int * __register TStatic.vmt_000(int * param_1, char param_2, undefined4 param_3)
 * body: 004708a0-00470968
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TStatic_vmt_000(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar2;
  undefined4 extraout_ECX_06;
  char extraout_DL;
  char cVar3;
  byte bVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    cVar3 = extraout_DL;
  }
  TDataObject_vmt_000(param_1,'\0');
  piVar1 = TDataList_vmt_010((int *)&PTR_TDataObject_vmt_000_004479a0,'\x01',
                             (int)&PTR_TTrack_vmt_000_0046f854);
  param_1[1] = (int)piVar1;
  piVar1 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_00447a0c,'\x01',extraout_ECX);
  param_1[2] = (int)piVar1;
  piVar1 = TIntegerList_vmt_000((int *)&PTR_TIntegerList_vmt_000_00447a0c,'\x01',extraout_ECX_00);
  param_1[8] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX_01);
  param_1[9] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX_02);
  param_1[10] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX_03);
  param_1[0xb] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX_04);
  param_1[0xc] = (int)piVar1;
  bVar4 = 0;
  uVar2 = extraout_ECX_05;
  do {
    piVar1 = TLeague_vmt_000((int *)&PTR_TLeague_vmt_000_0046f990,'\x01',uVar2);
    param_1[bVar4 + 3] = (int)piVar1;
    bVar4 = bVar4 + 1;
    uVar2 = extraout_ECX_06;
  } while (bVar4 != 3);
  if (cVar3 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


