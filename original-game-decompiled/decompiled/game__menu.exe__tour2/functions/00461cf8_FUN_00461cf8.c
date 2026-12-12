
/* ==== FUN_00461cf8 @ 00461cf8 ==== 
 * signature: undefined __register FUN_00461cf8(int param_1, byte param_2)
 * body: 00461cf8-00461d28
 */

void FUN_00461cf8(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_00461c94();
  FUN_004616d0(param_1,PTR_DAT_00473e88[(uint)param_2 + (bVar1 & 0x7f) * 7]);
  return;
}


