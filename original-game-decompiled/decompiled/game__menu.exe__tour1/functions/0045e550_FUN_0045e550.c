
/* ==== FUN_0045e550 @ 0045e550 ==== 
 * signature: undefined FUN_0045e550(void)
 * body: 0045e550-0045e583
 */

/* WARNING: Removing unreachable block (ram,0x0045e569) */

void FUN_0045e550(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_0045e538();
  FUN_0045dedc(param_1,PTR_DAT_00474e88[(bVar1 & 0x7f) + (uint)param_2 * 7]);
  return;
}


