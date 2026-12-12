
/* ==== FUN_00464a6c @ 00464a6c ==== 
 * signature: undefined __register FUN_00464a6c(int param_1, byte param_2)
 * body: 00464a6c-00464a9f
 */

/* WARNING: Removing unreachable block (ram,0x00464a81) */

void FUN_00464a6c(int param_1,byte param_2)

{
  byte bVar1;
  undefined4 extraout_ECX;
  
  bVar1 = FUN_00464a10(param_1);
  FUN_00464534(param_1,(uint)(byte)PTR_DAT_00474e88[(uint)param_2 + (bVar1 & 0x7f) * 7],extraout_ECX
              );
  return;
}


