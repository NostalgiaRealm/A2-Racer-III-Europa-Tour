
/* ==== FUN_00401660 @ 00401660 ==== 
 * signature: bool __stdcall FUN_00401660(void)
 * body: 00401660-00401686
 */

bool FUN_00401660(void)

{
  DAT_00407a24 = CreateStatusWindowA(0x50000000,s_Help_tekst_00407138,DAT_00407a20,0x65);
  return DAT_00407a24 != (HWND)0x0;
}


