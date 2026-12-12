
/* ==== FUN_004270fc @ 004270fc ==== 
 * signature: undefined __register FUN_004270fc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004270fc-0042715a
 */

void FUN_004270fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(param_1 + 0x8c) != 0) && (DAT_0047573c == 0)) &&
     ((*(byte *)(param_1 + 0x20) & 9) == 0)) {
    local_c = param_4;
    local_14 = param_2;
    local_10 = param_3;
    local_8 = param_3;
    FUN_00428514(*(int *)(param_1 + 0x8c),0xb042,param_1,&local_14);
  }
  return;
}


