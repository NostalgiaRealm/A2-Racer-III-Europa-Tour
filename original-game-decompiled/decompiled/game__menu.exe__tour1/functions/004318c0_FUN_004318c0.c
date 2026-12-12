
/* ==== FUN_004318c0 @ 004318c0 ==== 
 * signature: undefined __register FUN_004318c0(void)
 * body: 004318c0-00431931
 */

void FUN_004318c0(void)

{
  FUN_00402e80(*(int **)PTR_DAT_00474f5c);
  *(undefined4 *)PTR_DAT_00474f5c = 0;
  FUN_00402e80(*(int **)PTR_DAT_00475090);
  *(undefined4 *)PTR_DAT_00475090 = 0;
  FUN_00402e80(DAT_00476728);
  DAT_00476728 = (int *)0x0;
  FUN_00402e80(DAT_00476768);
  GlobalDeleteAtom(DAT_00476736);
  GlobalDeleteAtom(DAT_00476734);
  if (DAT_0047479c != (HMODULE)0x0) {
    FreeLibrary(DAT_0047479c);
  }
  return;
}


