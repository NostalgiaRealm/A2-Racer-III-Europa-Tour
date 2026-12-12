
/* ==== FUN_0040b480 @ 0040b480 ==== 
 * signature: int __cdecl FUN_0040b480(int param_1)
 * body: 0040b480-0040b4b2
 */

int __cdecl FUN_0040b480(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_004a3be0 != param_1) {
    puVar3 = &DAT_004a3be0;
    do {
      if (0x4a4607 < (int)puVar3) break;
      piVar1 = puVar3 + 0xd;
      puVar3 = puVar3 + 0xd;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != param_1);
    if (iVar2 == 0x32) {
      iVar2 = -1;
    }
  }
  return iVar2;
}


