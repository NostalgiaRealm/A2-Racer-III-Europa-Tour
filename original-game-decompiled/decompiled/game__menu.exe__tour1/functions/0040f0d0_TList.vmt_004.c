
/* ==== TList.vmt_004 @ 0040f0d0 ==== 
 * signature: undefined __register TList.vmt_004(undefined4 param_1, byte * param_2, undefined4 param_3)
 * body: 0040f0d0-0040f101
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TList_vmt_004(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined1 local_c;
  
  FUN_0040f0cc();
  local_c = 0;
  local_10 = param_3;
  uVar1 = FUN_0040abec((int)&DAT_0040d928,'\x01',param_2,0,&local_10);
  FUN_00403518(uVar1);
  return;
}


