
/* ==== TTrack.vmt_000 @ 0046fc4c ==== 
 * signature: int * __register TTrack.vmt_000(int * param_1, char param_2, undefined4 param_3)
 * body: 0046fc4c-0046fc9e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TTrack_vmt_000(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar2 = extraout_DL;
  }
  TDataObject_vmt_000(param_1,'\0');
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX);
  param_1[0x1c] = (int)piVar1;
  piVar1 = TBitmap_vmt_00c((int *)FUN_004159cc,'\x01',extraout_ECX_00);
  param_1[0x1d] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_004031c4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


