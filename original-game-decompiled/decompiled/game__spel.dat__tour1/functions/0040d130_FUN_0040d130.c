
/* ==== FUN_0040d130 @ 0040d130 ==== 
 * signature: undefined __cdecl FUN_0040d130(int param_1)
 * body: 0040d130-0040d1a1
 */

void __cdecl FUN_0040d130(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x34;
  if (*(float *)(&DAT_004a3c00 + iVar1) < 0.0) {
    if ((*(uint *)(&DAT_004a3bf0 + iVar1) & 3) == 2) {
      (&DAT_004a3be4)[param_1 * 0xd] = 4;
    }
    else if ((*(uint *)(&DAT_004a3bf0 + iVar1) & 3) == 3) {
      (&DAT_004a3be4)[param_1 * 0xd] = 5;
    }
    else {
      (&DAT_004a3be4)[param_1 * 0xd] = *(undefined4 *)(&DAT_004a3be8 + iVar1);
    }
    *(undefined4 *)(DAT_004e40e0 + 0x40 + (&DAT_004a3be0)[param_1 * 0xd] * 0xc4) = 1;
  }
  return;
}


