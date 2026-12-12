
/* ==== FUN_0040d1b0 @ 0040d1b0 ==== 
 * signature: undefined __cdecl FUN_0040d1b0(int param_1)
 * body: 0040d1b0-0040d210
 */

void __cdecl FUN_0040d1b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00442080(*(int *)(&DAT_004a3bf8 + param_1 * 0x34));
  if (*(int *)(&DAT_004a3bf4 + param_1 * 0x34) == *(int *)(&DAT_004df94c + iVar1 * 0x340)) {
    *(undefined4 *)(DAT_004e40e0 + 0x3c + (&DAT_004a3be0)[param_1 * 0xd] * 0xc4) = 0;
    FUN_0040b430((&DAT_004a3be0)[param_1 * 0xd]);
  }
  return;
}


