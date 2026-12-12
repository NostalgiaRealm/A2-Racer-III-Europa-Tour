
/* ==== unit_012_initialization @ 0041daf8 ==== 
 * signature: undefined unit_012_initialization(void)
 * body: 0041daf8-0041dbf2
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_012_initialization(void)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar1;
  
  bVar1 = _DAT_00476634 == 0;
  _DAT_00476634 = _DAT_00476634 + -1;
  if (bVar1) {
    FUN_0041d5f8();
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0047664c);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00476664);
    DAT_0047663c = GetStockObject(7);
    DAT_00476640 = GetStockObject(5);
    DAT_00476644 = GetStockObject(0xd);
    DAT_00476648 = LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
    FUN_0041d674();
    DAT_0047667c = FUN_00415c1c((int *)&DAT_00415bf4,'\x01',CONCAT22(extraout_var,0x2c));
    DAT_00476680 = FUN_00415c1c((int *)&DAT_00415bf4,'\x01',CONCAT22(extraout_var_00,0x10));
    DAT_00476684 = FUN_00415c1c((int *)&DAT_00415bf4,'\x01',CONCAT22(extraout_var_01,0x10));
    DAT_0047668c = FUN_0041d744((int *)&DAT_0041d734,'\x01',extraout_ECX);
    DAT_004745b0 = FUN_0040f4bc((int *)&DAT_0040dbb4,'\x01',extraout_ECX_00);
    DAT_00476688 = FUN_0040f4bc((int *)&DAT_0040dbb4,'\x01',extraout_ECX_01);
    FUN_0040ec5c((int)&DAT_00414d34,0x41639c,0x41638c);
    FUN_0040ec5c((int)&DAT_00414e5c,0x4165a4,0x416594);
  }
  return;
}


