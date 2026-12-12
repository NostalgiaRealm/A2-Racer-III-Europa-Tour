
/* ==== FUN_004318b0 @ 004318b0 ==== 
 * signature: undefined __register FUN_004318b0(void)
 * body: 004318b0-00431921
 */

void FUN_004318b0(void)

{
  FUN_00402e70(*(int **)PTR_DAT_00473f5c);
  *(undefined4 *)PTR_DAT_00473f5c = 0;
  FUN_00402e70(*(int **)PTR_DAT_00474090);
  *(undefined4 *)PTR_DAT_00474090 = 0;
  FUN_00402e70(DAT_00475728);
  DAT_00475728 = (int *)0x0;
  FUN_00402e70(DAT_00475768);
  GlobalDeleteAtom(DAT_00475736);
  GlobalDeleteAtom(DAT_00475734);
  if (DAT_0047379c != (HMODULE)0x0) {
    FreeLibrary(DAT_0047379c);
  }
  return;
}


