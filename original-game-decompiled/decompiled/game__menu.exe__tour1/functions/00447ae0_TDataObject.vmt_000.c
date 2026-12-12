
/* ==== TDataObject.vmt_000 @ 00447ae0 ==== 
 * signature: undefined __register TDataObject.vmt_000(int * param_1, char param_2)
 * body: 00447ae0-00447b96
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataObject_vmt_000(int *param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  int *in_FS_OFFSET;
  code *pcStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  undefined4 in_stack_fffffedc;
  undefined4 in_stack_fffffee0;
  byte local_10c [256];
  int local_c;
  undefined1 local_5;
  
  uVar2 = 0;
  local_c = 0;
  local_5 = 0;
  if (param_2 != '\0') {
    puStack_128 = (undefined1 *)0x447afc;
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,0,in_stack_fffffedc,in_stack_fffffee0);
    uVar2 = extraout_ECX;
    local_5 = extraout_DL;
  }
  pcStack_12c = thunk_FUN_004034e0;
  pcStack_130 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_130;
  puStack_128 = &stack0xfffffffc;
  FUN_00402e50(param_1,'\0',uVar2);
  uVar2 = 0;
  FUN_00402dcc(*param_1,local_10c);
  FUN_00403c5c(&local_c,local_10c);
  uVar1 = (**(code **)(*DAT_00476844 + 8))(DAT_00476844,"TDataObject",local_c,uVar2);
  if (SCARRY4(uVar1,1)) {
    thunk_FUN_00402738(uVar1);
  }
  FUN_00402dcc(*param_1,local_10c);
  FUN_00403c5c(&local_c,local_10c);
  (**(code **)(*DAT_00476844 + 0xc))(DAT_00476844,"TDataObject",local_c);
  *in_FS_OFFSET = uVar1 + 1;
  pcStack_130 = FUN_00447b9e;
  FUN_00403a3c(&local_c);
  return;
}


