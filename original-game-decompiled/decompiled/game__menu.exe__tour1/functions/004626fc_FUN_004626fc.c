
/* ==== FUN_004626fc @ 004626fc ==== 
 * signature: undefined __register FUN_004626fc(int param_1, byte param_2)
 * body: 004626fc-0046272f
 */

/* WARNING: Removing unreachable block (ram,0x00462715) */

void FUN_004626fc(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_004626e4();
  FUN_00462084(param_1,PTR_DAT_00474e88[(bVar1 & 0x7f) + (uint)param_2 * 7]);
  return;
}


