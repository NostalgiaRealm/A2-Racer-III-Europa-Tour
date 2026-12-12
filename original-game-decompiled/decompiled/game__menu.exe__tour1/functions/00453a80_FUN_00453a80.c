
/* ==== FUN_00453a80 @ 00453a80 ==== 
 * signature: HMODULE __register FUN_00453a80(int param_1)
 * body: 00453a80-00453ab7
 */

HMODULE FUN_00453a80(int param_1)

{
  HMODULE pHVar1;
  
  if (*(char *)(param_1 + 0x1f5) == '\0') {
    pHVar1 = *(HMODULE *)(param_1 + 0x20c);
    if (pHVar1 == (HMODULE)0x0) {
      if (*(int *)PTR_DAT_00474e04 == 0) {
        pHVar1 = *(HMODULE *)PTR_DAT_00474f08;
      }
      else {
        pHVar1 = *(HMODULE *)PTR_DAT_00474e04;
      }
    }
    return pHVar1;
  }
  pHVar1 = FUN_00453324();
  return pHVar1;
}


