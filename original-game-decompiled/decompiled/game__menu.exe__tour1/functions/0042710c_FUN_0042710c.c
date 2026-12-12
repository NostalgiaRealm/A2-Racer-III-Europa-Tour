
/* ==== FUN_0042710c @ 0042710c ==== 
 * signature: undefined __register FUN_0042710c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0042710c-0042716a
 */

void FUN_0042710c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(param_1 + 0x8c) != 0) && (DAT_0047673c == 0)) &&
     ((*(byte *)(param_1 + 0x20) & 9) == 0)) {
    local_c = param_4;
    local_14 = param_2;
    local_10 = param_3;
    local_8 = param_3;
    FUN_00428524(*(int *)(param_1 + 0x8c),0xb042,param_1,&local_14);
  }
  return;
}


