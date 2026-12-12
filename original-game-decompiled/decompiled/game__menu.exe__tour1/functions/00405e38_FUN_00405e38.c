
/* ==== FUN_00405e38 @ 00405e38 ==== 
 * signature: undefined __register FUN_00405e38(void)
 * body: 00405e38-00405e82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405e38(void)

{
  CHAR local_10c [264];
  
  GetModuleFileNameA(DAT_004764d8,local_10c,0x105);
  _DAT_004740b0 = FUN_00404db0(local_10c);
  if (_DAT_004740b0 == (HMODULE)0x0) {
    _DAT_004740b0 = DAT_004740a4;
  }
  FUN_00405084((undefined4 *)&DAT_004740a0);
  return;
}


