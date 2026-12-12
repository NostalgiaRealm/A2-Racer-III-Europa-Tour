
/* ==== FUN_0040eb16 @ 0040eb16 ==== 
 * signature: undefined __cdecl FUN_0040eb16(int param_1)
 * body: 0040eb16-0040eb9c
 */

void __cdecl FUN_0040eb16(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0xa8;
  if (3.0 <= *(float *)(DAT_004e40e0 + 0x98 + *(int *)(&DAT_004a2790 + iVar1) * 0xc4)) {
    if (2.0 < *(float *)(&DAT_004a27a8 + iVar1)) {
      *(undefined4 *)(&DAT_004a2764 + iVar1) = 10;
      *(undefined4 *)(&DAT_004a27a8 + iVar1) = 0;
      return;
    }
    fVar2 = FUN_00449130(0x4e5de0);
    *(float *)(&DAT_004a27a8 + iVar1) = (float)(fVar2 + (float10)*(float *)(&DAT_004a27a8 + iVar1));
  }
  return;
}


