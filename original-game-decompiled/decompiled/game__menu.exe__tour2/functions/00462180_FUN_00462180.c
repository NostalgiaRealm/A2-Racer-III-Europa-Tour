
/* ==== FUN_00462180 @ 00462180 ==== 
 * signature: undefined __register FUN_00462180(int param_1, undefined4 param_2)
 * body: 00462180-00462193
 */

void FUN_00462180(int param_1,undefined4 param_2)

{
  if ((char)param_2 != *(char *)(param_1 + 0x31c)) {
    *(char *)(param_1 + 0x31c) = (char)param_2;
    FUN_00462118(param_1,param_2);
  }
  return;
}


