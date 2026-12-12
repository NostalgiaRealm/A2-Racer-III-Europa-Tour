
/* ==== FUN_004535ec @ 004535ec ==== 
 * signature: HMODULE __register FUN_004535ec(int param_1)
 * body: 004535ec-00453623
 */

HMODULE FUN_004535ec(int param_1)

{
  HMODULE pHVar1;
  
  if (*(char *)(param_1 + 0x1f5) == '\0') {
    pHVar1 = *(HMODULE *)(param_1 + 0x20c);
    if (pHVar1 == (HMODULE)0x0) {
      if (*(int *)PTR_DAT_00473e04 == 0) {
        pHVar1 = *(HMODULE *)PTR_DAT_00473f08;
      }
      else {
        pHVar1 = *(HMODULE *)PTR_DAT_00473e04;
      }
    }
    return pHVar1;
  }
  pHVar1 = FUN_00452e90();
  return pHVar1;
}


