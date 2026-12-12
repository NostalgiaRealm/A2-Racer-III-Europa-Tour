
/* ==== THighScore.vmt_00c @ 0044cfb4 ==== 
 * signature: undefined __register THighScore.vmt_00c(int param_1, int * param_2)
 * body: 0044cfb4-0044cff6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THighScore_vmt_00c(int param_1,int *param_2)

{
  undefined1 local_10 [4];
  undefined1 local_c [4];
  
  FUN_00447aa4(param_2,param_1 + 4);
  FUN_00447a98(param_2,local_10);
  FUN_00447a98(param_2,local_c);
  FUN_00447a98(param_2,param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x25) = local_10[0];
  *(undefined1 *)(param_1 + 0x26) = local_c[0];
  return;
}


