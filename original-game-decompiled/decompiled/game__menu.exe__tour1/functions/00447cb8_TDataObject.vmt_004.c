
/* ==== TDataObject.vmt_004 @ 00447cb8 ==== 
 * signature: undefined __register TDataObject.vmt_004(int * param_1, undefined4 * param_2)
 * body: 00447cb8-00447d40
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataObject_vmt_004(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte local_108 [256];
  int local_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_118 = thunk_FUN_004034e0;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  iVar1 = FUN_00402dc8(param_2);
  iVar2 = FUN_00402dc8(param_1);
  if (iVar1 != iVar2) {
    FUN_00402dcc(*param_1,local_108);
    FUN_004029f0(local_108,&DAT_00447d50);
    FUN_00403c5c(&local_8,local_108);
    FUN_00403a20(local_8);
  }
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_00447d48;
  pcStack_118 = (code *)0x447d40;
  FUN_00403a3c(&local_8);
  return;
}


