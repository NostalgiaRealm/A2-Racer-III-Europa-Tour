
/* ==== FUN_00461cc4 @ 00461cc4 ==== 
 * signature: undefined __register FUN_00461cc4(int param_1, byte param_2)
 * body: 00461cc4-00461cf4
 */

void FUN_00461cc4(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_00461cac();
  FUN_004616d0(param_1,PTR_DAT_00473e88[(bVar1 & 0x7f) + (uint)param_2 * 7]);
  return;
}


