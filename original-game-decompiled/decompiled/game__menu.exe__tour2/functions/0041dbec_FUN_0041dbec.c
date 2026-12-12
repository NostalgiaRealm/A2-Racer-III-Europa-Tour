
/* ==== FUN_0041dbec @ 0041dbec ==== 
 * signature: undefined __register FUN_0041dbec(void)
 * body: 0041dbec-0041dc22
 */

void FUN_0041dbec(void)

{
  if (DAT_00475694 == (HMODULE)0x0) {
    DAT_00475694 = GetModuleHandleA("comctl32.dll");
    if (DAT_00475694 != (HMODULE)0x0) {
      DAT_00475698 = GetProcAddress(DAT_00475694,"InitCommonControlsEx");
    }
  }
  return;
}


