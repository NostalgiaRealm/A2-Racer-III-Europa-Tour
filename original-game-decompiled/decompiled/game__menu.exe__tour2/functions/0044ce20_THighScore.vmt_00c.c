
/* ==== THighScore.vmt_00c @ 0044ce20 ==== 
 * signature: undefined __register THighScore.vmt_00c(int param_1, int * param_2)
 * body: 0044ce20-0044ce62
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THighScore_vmt_00c(int param_1,int *param_2)

{
  undefined1 local_10 [4];
  undefined1 local_c [4];
  
  FUN_00447a94(param_2,param_1 + 4);
  FUN_00447a88(param_2,local_10);
  FUN_00447a88(param_2,local_c);
  FUN_00447a88(param_2,param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x25) = local_10[0];
  *(undefined1 *)(param_1 + 0x26) = local_c[0];
  return;
}


