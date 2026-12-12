
/* ==== FUN_0040b430 @ 0040b430 ==== 
 * signature: uint __cdecl FUN_0040b430(int param_1)
 * body: 0040b430-0040b47a
 */

uint __cdecl FUN_0040b430(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_004a3be0 != param_1) {
    puVar2 = &DAT_004a3be0;
    do {
      if (0x4a4607 < (int)puVar2) break;
      piVar1 = puVar2 + 0xd;
      puVar2 = puVar2 + 0xd;
      iVar3 = iVar3 + 1;
    } while (*piVar1 != param_1);
    if (iVar3 == 0x32) {
      return (uint)puVar2 & 0xffffff00;
    }
  }
  (&DAT_004a3be0)[iVar3 * 0xd] = 0xffffffff;
  (&DAT_004a3be4)[iVar3 * 0xd] = 0xffffffff;
  return CONCAT31((int3)((uint)(iVar3 * 0x34) >> 8),1);
}


