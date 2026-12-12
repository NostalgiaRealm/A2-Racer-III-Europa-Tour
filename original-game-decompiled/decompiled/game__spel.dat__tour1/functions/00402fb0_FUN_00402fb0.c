
/* ==== FUN_00402fb0 @ 00402fb0 ==== 
 * signature: undefined4 __cdecl FUN_00402fb0(int param_1)
 * body: 00402fb0-0040300f
 */

undefined4 __cdecl FUN_00402fb0(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0xa8;
  if (2.0 < *(float *)(&DAT_004a27a8 + iVar1)) {
    if (20.0 < *(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar1) * 0xc4)) {
      return 1;
    }
    *(undefined4 *)(&DAT_004a27a8 + iVar1) = 0;
  }
  return 0;
}


