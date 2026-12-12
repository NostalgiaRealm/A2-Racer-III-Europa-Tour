
/* ==== FUN_00410200 @ 00410200 ==== 
 * signature: undefined __cdecl FUN_00410200(int param_1, undefined4 param_2, int param_3)
 * body: 00410200-0041027d
 */

void __cdecl FUN_00410200(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = (int *)(&DAT_004a2778 + param_1 * 0xa8);
  do {
    if (*piVar1 == -1) {
      if (iVar3 < 3) goto LAB_00410248;
      break;
    }
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 2;
  } while (iVar3 < 3);
  FUN_00463cf0((byte *)s__s__d_Too_many_boost_entries_for_00488690);
LAB_00410248:
  iVar3 = (param_1 * 0x15 + iVar3) * 8;
  uVar2 = FUN_00465650(param_3);
  *(undefined4 *)(&DAT_004a2778 + iVar3) = uVar2;
  uVar2 = FUN_00465650(param_3 + 1);
  *(undefined4 *)(&DAT_004a277c + iVar3) = uVar2;
  return;
}


