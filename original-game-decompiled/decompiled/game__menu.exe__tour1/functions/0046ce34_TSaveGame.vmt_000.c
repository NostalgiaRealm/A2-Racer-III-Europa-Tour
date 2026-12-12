
/* ==== TSaveGame.vmt_000 @ 0046ce34 ==== 
 * signature: int * __register TSaveGame.vmt_000(int * param_1, char param_2, undefined4 param_3)
 * body: 0046ce34-0046cf1d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TSaveGame_vmt_000(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    cVar4 = extraout_DL;
  }
  TDataObject_vmt_000(param_1,'\0');
  piVar1 = TGarage_vmt_000((int *)&PTR_TGarage_vmt_000_0046afb8,'\x01',extraout_ECX);
  param_1[0xf] = (int)piVar1;
  iVar2 = TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046b01c,'\x01');
  param_1[0x10] = iVar2;
  iVar2 = TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046b084,'\x01');
  param_1[0x11] = iVar2;
  piVar1 = TTournamentState_vmt_000
                     ((int *)&PTR_TTournamentState_vmt_000_0046b378,'\x01',extraout_ECX_00);
  param_1[0x12] = (int)piVar1;
  iVar2 = TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046b0ec,'\x01');
  param_1[0x13] = iVar2;
  iVar2 = TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046b0ec,'\x01');
  param_1[0x14] = iVar2;
  piVar1 = TQRTTResults_vmt_000((int *)&PTR_TQRTTResults_vmt_000_0046b154,'\x01',extraout_ECX_01);
  param_1[0x15] = (int)piVar1;
  uVar3 = FUN_00470e7c(*(int *)PTR_DAT_00474fb0);
  if (SBORROW4(uVar3,1)) {
    thunk_FUN_00402738(uVar3);
  }
  if (-1 < (int)(uVar3 - 1)) {
    do {
      FUN_00448a98(*(int *)(param_1[0x15] + 0x24),0);
      FUN_004486f0(*(int *)(param_1[0x15] + 0x28),7);
      FUN_00448a98(*(int *)(param_1[0x15] + 0x2c),0);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (cVar4 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


