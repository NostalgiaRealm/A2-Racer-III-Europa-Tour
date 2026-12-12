
/* ==== FUN_00409e20 @ 00409e20 ==== 
 * signature: undefined __cdecl FUN_00409e20(int param_1, undefined4 param_2)
 * body: 00409e20-00409fb6
 */

void __cdecl FUN_00409e20(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_004da4bc;
  iVar3 = param_1 * 0xa8;
  iVar1 = (&DAT_004a2760)[param_1 * 0x2a];
  switch(param_2) {
  case 4:
    (&DAT_004a27cc)[param_1 * 0x2a] = DAT_004a3bc4;
    return;
  case 5:
    (&DAT_004a27cc)[param_1 * 0x2a] = DAT_004a3bc8;
    return;
  case 6:
    (&DAT_004a27cc)[param_1 * 0x2a] = DAT_004a3bcc;
    return;
  case 8:
    (&DAT_004a27cc)[param_1 * 0x2a] = DAT_004a3bd0;
    break;
  case 0xe:
    if ((&DAT_004d91c4)[DAT_004da458 * 0x24] == 0) {
      (&DAT_00489a60)[param_1 * 0x16] = 1;
      FUN_0041b620(iVar1);
      *(undefined4 *)(&DAT_004a2764 + iVar3) = 9;
      return;
    }
    if ((*(int *)(&DAT_004a27c8 + iVar3) != 0xf) ||
       (*(int *)(DAT_004e40e0 + 0x1c + iVar1 * 0xc4) <= *(int *)(&DAT_004a27c4 + iVar3))) {
      *(undefined4 *)(&DAT_004a27c8 + iVar3) = 0xe;
      return;
    }
    *(int *)(&DAT_004a2794 + iVar3) = *(int *)(&DAT_004a2794 + iVar3) + 1;
    *(undefined4 *)(&DAT_004a27c8 + iVar3) = 0xe;
    if (iVar2 <= *(int *)(&DAT_004a2794 + iVar3)) {
      iVar1 = (&DAT_004a2760)[param_1 * 0x2a];
      (&DAT_00489a60)[param_1 * 0x16] = 1;
      FUN_0041b620(iVar1);
      *(undefined4 *)(&DAT_004a2764 + iVar3) = 9;
    }
    if ((*(int *)(&DAT_004a2794 + iVar3) == 1) && (((&DAT_004a27b8)[iVar3] & 0x80) != 0)) {
      *(float *)(&DAT_004a2800 + iVar3) = *(float *)(&DAT_004a2800 + iVar3) + 3.0;
    }
    if ((*(int *)(&DAT_004a2794 + iVar3) == DAT_004da4bc + -1) &&
       ((*(uint *)(&DAT_004a27b8 + iVar3) & 0x100) != 0)) {
      *(float *)(&DAT_004a2800 + iVar3) = *(float *)(&DAT_004a2800 + iVar3) + 3.0;
      return;
    }
    break;
  case 0xf:
    *(undefined4 *)(&DAT_004a27c8 + iVar3) = 0xf;
    return;
  }
  return;
}


