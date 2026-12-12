
/* ==== FUN_00445af0 @ 00445af0 ==== 
 * signature: undefined __cdecl FUN_00445af0(int param_1)
 * body: 00445af0-00445b33
 */

void __cdecl FUN_00445af0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_004e40e0 + 0xc + param_1 * 0xc4);
  *(undefined1 *)(DAT_004e40f0 + param_1) = 0;
  *(undefined1 *)(DAT_0050af00 + iVar1 * 0xa9 + 0x90) = 0;
  FUN_00454c30(iVar1);
  return;
}


