
/* ==== FUN_00464a24 @ 00464a24 ==== 
 * signature: undefined FUN_00464a24(void)
 * body: 00464a24-00464a57
 */

/* WARNING: Removing unreachable block (ram,0x00464a3d) */

void FUN_00464a24(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_00464a58(param_1);
  FUN_00464534(param_1,CONCAT31((int3)((uint)(PTR_DAT_00474e88 + (uint)param_2 * 7) >> 8),
                                (PTR_DAT_00474e88 + (uint)param_2 * 7)[bVar1 & 0x7f]),
               PTR_DAT_00474e88);
  return;
}


