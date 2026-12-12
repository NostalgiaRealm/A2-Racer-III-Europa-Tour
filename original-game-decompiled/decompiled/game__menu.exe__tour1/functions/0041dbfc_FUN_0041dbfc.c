
/* ==== FUN_0041dbfc @ 0041dbfc ==== 
 * signature: undefined __register FUN_0041dbfc(void)
 * body: 0041dbfc-0041dc32
 */

void FUN_0041dbfc(void)

{
  if (DAT_00476694 == (HMODULE)0x0) {
    DAT_00476694 = GetModuleHandleA("comctl32.dll");
    if (DAT_00476694 != (HMODULE)0x0) {
      DAT_00476698 = GetProcAddress(DAT_00476694,"InitCommonControlsEx");
    }
  }
  return;
}


