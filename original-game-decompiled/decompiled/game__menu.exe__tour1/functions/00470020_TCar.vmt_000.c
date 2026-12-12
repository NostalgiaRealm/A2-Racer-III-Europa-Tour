
/* ==== TCar.vmt_000 @ 00470020 ==== 
 * signature: int * __register TCar.vmt_000(int * param_1, char param_2, undefined4 param_3)
 * body: 00470020-0047009d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCar_vmt_000(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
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
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX);
  param_1[0x26] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX_00);
  param_1[0x1c] = (int)piVar1;
  bVar4 = 0;
  do {
    iVar2 = TDataObject_vmt_000((int *)&PTR_TDataObject_vmt_000_0046f8b8,'\x01');
    param_1[bVar4 + 0x35] = iVar2;
    bVar4 = bVar4 + 1;
  } while (bVar4 != 5);
  if (cVar3 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


