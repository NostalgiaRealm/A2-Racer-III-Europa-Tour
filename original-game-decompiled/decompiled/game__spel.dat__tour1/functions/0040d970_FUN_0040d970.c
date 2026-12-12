
/* ==== FUN_0040d970 @ 0040d970 ==== 
 * signature: undefined __cdecl FUN_0040d970(int param_1)
 * body: 0040d970-0040daa6
 */

void __cdecl FUN_0040d970(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_004e40e0;
  iVar3 = param_1 * 0xa8;
  if (*(int *)(DAT_004e40e0 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4) !=
      *(int *)(&DAT_004a27c0 + iVar3)) {
    *(int *)(&DAT_004a27c4 + iVar3) = *(int *)(&DAT_004a27c0 + iVar3);
    *(undefined4 *)(&DAT_004a27c0 + iVar3) =
         *(undefined4 *)(iVar2 + 0x1c + (&DAT_004a2760)[param_1 * 0x2a] * 0xc4);
    if (0.0 <= *(float *)(&DAT_004a27a8 + iVar3)) {
      *(undefined4 *)(&DAT_004a27a8 + iVar3) = 0;
    }
    if (param_1 < 6) {
      iVar2 = FUN_00408b70(*(int *)(&DAT_004a27c0 + iVar3),*(int *)(&DAT_004a27c4 + iVar3));
      if (iVar2 == 1) {
        piVar1 = (int *)(DAT_004a3b10 + 0x60 +
                        *(int *)(DAT_004e40e0 + 0x10 + (&DAT_00489a5c)[param_1 * 0x16] * 0xc4) *
                        0x6c);
        iVar2 = FUN_00448d30(*(int *)(&DAT_004a27c4 + iVar3),*(int *)(&DAT_004a27c0 + iVar3));
        *piVar1 = *piVar1 + iVar2;
        return;
      }
      piVar1 = (int *)(DAT_004a3b10 + 0x60 +
                      *(int *)(DAT_004e40e0 + 0x10 + (&DAT_00489a5c)[param_1 * 0x16] * 0xc4) * 0x6c)
      ;
      iVar2 = FUN_00448d30(*(int *)(&DAT_004a27c4 + iVar3),*(int *)(&DAT_004a27c0 + iVar3));
      *piVar1 = *piVar1 - iVar2;
    }
  }
  return;
}


