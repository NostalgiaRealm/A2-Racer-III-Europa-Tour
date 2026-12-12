
/* ==== FUN_00402812 @ 00402812 ==== 
 * signature: undefined4 __cdecl FUN_00402812(int param_1)
 * body: 00402812-00402880
 */

undefined4 __cdecl FUN_00402812(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0xa8;
  if (*(float *)(&DAT_004a27a8 + iVar1) <= 2.0) {
    *(undefined4 *)(&DAT_004a27a8 + iVar1) = 0;
  }
  else if (10.0 < *(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar1) * 0xc4)) {
    return 1;
  }
  return 0;
}


