
/* ==== FUN_004010c0 @ 004010c0 ==== 
 * signature: float10 __cdecl FUN_004010c0(int param_1)
 * body: 004010c0-0040114b
 */

float10 __cdecl FUN_004010c0(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = DAT_0050af00 +
          *(int *)(DAT_004e40e0 + 0xc + *(int *)(&DAT_004a2790 + param_1 * 0xa8) * 0xc4) * 0xa9;
  lVar2 = FUN_00401c00((&DAT_004a2760)[param_1 * 0x2a],*(float *)(iVar1 + 0x50),
                       *(undefined4 *)(iVar1 + 0x54),*(float *)(iVar1 + 0x58));
  if ((float)(int)lVar2 < 2048.0) {
    return (float10)20.0;
  }
  return (float10)-20.0;
}


