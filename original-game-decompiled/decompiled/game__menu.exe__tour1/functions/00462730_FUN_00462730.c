
/* ==== FUN_00462730 @ 00462730 ==== 
 * signature: undefined __register FUN_00462730(int param_1, byte param_2)
 * body: 00462730-00462763
 */

/* WARNING: Removing unreachable block (ram,0x00462745) */

void FUN_00462730(int param_1,byte param_2)

{
  byte bVar1;
  
  bVar1 = FUN_004626cc();
  FUN_00462084(param_1,PTR_DAT_00474e88[(uint)param_2 + (bVar1 & 0x7f) * 7]);
  return;
}


