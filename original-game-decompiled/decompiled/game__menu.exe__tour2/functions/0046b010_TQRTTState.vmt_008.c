
/* ==== TQRTTState.vmt_008 @ 0046b010 ==== 
 * signature: undefined __register TQRTTState.vmt_008(int param_1, int * param_2)
 * body: 0046b010-0046b056
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TQRTTState_vmt_008(int param_1,int *param_2)

{
  uint local_10;
  uint local_c;
  
  local_10 = (uint)*(byte *)(param_1 + 4);
  local_c = (uint)*(byte *)(param_1 + 5);
  FUN_00447aac(param_2,&local_10);
  FUN_00447aac(param_2,&local_c);
  FUN_00447aac(param_2,param_1 + 8);
  FUN_00447aac(param_2,param_1 + 0xc);
  return;
}


