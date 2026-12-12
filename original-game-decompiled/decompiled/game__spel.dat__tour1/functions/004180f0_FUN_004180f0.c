
/* ==== FUN_004180f0 @ 004180f0 ==== 
 * signature: float10 __stdcall FUN_004180f0(void)
 * body: 004180f0-0041812e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004180f0(void)

{
  int iVar1;
  
  iVar1 = (DAT_004da948 + DAT_004da8a4 * 0x2b) * 4;
  return ((float10)*(float *)(&DAT_004a58f4 + iVar1) * (float10)_DAT_004a58c8 +
         (float10)*(float *)(&DAT_004a58fc + iVar1)) * (float10)_DAT_004a58c8 +
         (float10)*(float *)(&DAT_004a5904 + iVar1);
}


