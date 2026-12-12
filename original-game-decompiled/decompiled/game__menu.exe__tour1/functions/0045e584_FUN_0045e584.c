
/* ==== FUN_0045e584 @ 0045e584 ==== 
 * signature: undefined __register FUN_0045e584(int param_1, byte param_2)
 * body: 0045e584-0045e5b7
 */

/* WARNING: Removing unreachable block (ram,0x0045e599) */

void FUN_0045e584(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_0045e520();
  FUN_0045dedc(param_1,PTR_DAT_00474e88[(uint)param_2 + (bVar1 & 0x7f) * 7]);
  return;
}


