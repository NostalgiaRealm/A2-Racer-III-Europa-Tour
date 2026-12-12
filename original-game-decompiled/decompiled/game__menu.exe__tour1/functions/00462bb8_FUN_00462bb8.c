
/* ==== FUN_00462bb8 @ 00462bb8 ==== 
 * signature: undefined __register FUN_00462bb8(int param_1, undefined4 param_2)
 * body: 00462bb8-00462bcb
 */

void FUN_00462bb8(int param_1,undefined4 param_2)

{
  if ((char)param_2 != *(char *)(param_1 + 0x31c)) {
    *(char *)(param_1 + 0x31c) = (char)param_2;
    FUN_00462b50(param_1,param_2);
  }
  return;
}


