
/* ==== FUN_0045dda0 @ 0045dda0 ==== 
 * signature: undefined __register FUN_0045dda0(int param_1, byte param_2)
 * body: 0045dda0-0045ddd0
 */

void FUN_0045dda0(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_0045dd3c();
  FUN_0045d740(param_1,PTR_DAT_00473e88[(uint)param_2 + (bVar1 & 0x7f) * 7]);
  return;
}


