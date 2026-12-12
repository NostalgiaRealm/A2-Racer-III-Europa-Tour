
/* ==== FUN_00402a30 @ 00402a30 ==== 
 * signature: undefined4 __cdecl FUN_00402a30(int param_1)
 * body: 00402a30-00402a72
 */

undefined4 __cdecl FUN_00402a30(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0xa8;
  if (2.5 < *(float *)(&DAT_004a27ac + iVar1)) {
    *(undefined4 *)(&DAT_004a27dc + iVar1) = 0;
    *(undefined4 *)(&DAT_004a27d8 + iVar1) = 0x42c80000;
    return 1;
  }
  return 0;
}


