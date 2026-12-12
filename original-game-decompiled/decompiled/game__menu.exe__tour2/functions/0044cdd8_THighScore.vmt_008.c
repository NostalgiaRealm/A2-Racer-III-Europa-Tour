
/* ==== THighScore.vmt_008 @ 0044cdd8 ==== 
 * signature: undefined __register THighScore.vmt_008(int param_1, int * param_2)
 * body: 0044cdd8-0044ce1e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THighScore_vmt_008(int param_1,int *param_2)

{
  uint local_10;
  uint local_c;
  
  local_10 = (uint)*(byte *)(param_1 + 0x25);
  local_c = (uint)*(byte *)(param_1 + 0x26);
  FUN_00447ab8(param_2,param_1 + 4);
  FUN_00447aac(param_2,&local_10);
  FUN_00447aac(param_2,&local_c);
  FUN_00447aac(param_2,param_1 + 0x28);
  return;
}


