
/* ==== FUN_00405e28 @ 00405e28 ==== 
 * signature: undefined __register FUN_00405e28(void)
 * body: 00405e28-00405e72
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405e28(void)

{
  CHAR local_10c [264];
  
  GetModuleFileNameA(DAT_004754d8,local_10c,0x105);
  _DAT_004730b0 = FUN_00404da0(local_10c);
  if (_DAT_004730b0 == (HMODULE)0x0) {
    _DAT_004730b0 = DAT_004730a4;
  }
  FUN_00405074((undefined4 *)&DAT_004730a0);
  return;
}


