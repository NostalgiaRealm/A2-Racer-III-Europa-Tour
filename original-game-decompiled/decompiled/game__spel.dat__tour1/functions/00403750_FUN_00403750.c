
/* ==== FUN_00403750 @ 00403750 ==== 
 * signature: int __cdecl FUN_00403750(int param_1)
 * body: 00403750-00403786
 */

int __cdecl FUN_00403750(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_004468e0(DAT_004e40e0 + param_1 * 0xc4);
  iVar2 = 0;
  piVar3 = &DAT_004a1c88;
  do {
    if (iVar1 == *piVar3) {
      return iVar2;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + 1;
  } while ((int)piVar3 < 0x4a1c94);
  return -1;
}


