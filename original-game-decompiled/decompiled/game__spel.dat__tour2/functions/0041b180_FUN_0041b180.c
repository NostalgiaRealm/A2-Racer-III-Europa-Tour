
/* ==== FUN_0041b180 @ 0041b180 ==== 
 * signature: undefined4 __cdecl FUN_0041b180(int param_1)
 * body: 0041b180-0041b1be
 */

undefined4 __cdecl FUN_0041b180(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (-1 < DAT_004da8a4) {
    piVar3 = &DAT_004a7540 + DAT_004da8a4;
    iVar2 = DAT_004da8a4;
    while (*piVar3 != 0) {
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
      if (iVar2 < 0) {
        return uVar1;
      }
    }
    (&DAT_00489a50)[param_1 * 0x16] = iVar2;
    uVar1 = 1;
    (&DAT_004a7540)[iVar2] = 1;
  }
  return uVar1;
}


