
/* ==== unit_012_initialization @ 0041dae8 ==== 
 * signature: undefined unit_012_initialization(void)
 * body: 0041dae8-0041dbe2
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
  
  bVar1 = _DAT_00475634 == 0;
  _DAT_00475634 = _DAT_00475634 + -1;
  if (bVar1) {
    FUN_0041d5e8();
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0047564c);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00475664);
    DAT_0047563c = GetStockObject(7);
    DAT_00475640 = GetStockObject(5);
    DAT_00475644 = GetStockObject(0xd);
    DAT_00475648 = LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
    FUN_0041d664();
    DAT_0047567c = FUN_00415c0c((int *)&DAT_00415be4,'\x01',CONCAT22(extraout_var,0x2c));
    DAT_00475680 = FUN_00415c0c((int *)&DAT_00415be4,'\x01',CONCAT22(extraout_var_00,0x10));
    DAT_00475684 = FUN_00415c0c((int *)&DAT_00415be4,'\x01',CONCAT22(extraout_var_01,0x10));
    DAT_0047568c = FUN_0041d734((int *)&DAT_0041d724,'\x01',extraout_ECX);
    DAT_004735b0 = FUN_0040f4ac((int *)&DAT_0040dba4,'\x01',extraout_ECX_00);
    DAT_00475688 = FUN_0040f4ac((int *)&DAT_0040dba4,'\x01',extraout_ECX_01);
    FUN_0040ec4c((int)&DAT_00414d24,0x41638c,0x41637c);
    FUN_0040ec4c((int)&DAT_00414e4c,0x416594,0x416584);
  }
  return;
}


