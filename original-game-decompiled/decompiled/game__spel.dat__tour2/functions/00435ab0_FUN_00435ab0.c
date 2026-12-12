
/* ==== FUN_00435ab0 @ 00435ab0 ==== 
 * signature: int __stdcall FUN_00435ab0(void)
 * body: 00435ab0-00435b3f
 */

int FUN_00435ab0(void)

{
  int iVar1;
  int local_18 [6];
  
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[0] = 35000;
  local_18[1] = 15000;
  local_18[2] = 0;
  local_18[5] = 0;
  if ((DAT_004da8e0 < 0) || (6 < DAT_004da8e0)) {
    FUN_00463cf0((byte *)s__s___d__Illegal_index_player_pos_004938c4);
  }
  iVar1 = local_18[DAT_004da8e0];
  if (DAT_004da458 == DAT_004d91c0 + -1) {
    iVar1 = iVar1 << 2;
  }
  if ((DAT_004da8e0 == 6) && (DAT_004da494 == 0)) {
    iVar1 = 5000;
  }
  return iVar1;
}


