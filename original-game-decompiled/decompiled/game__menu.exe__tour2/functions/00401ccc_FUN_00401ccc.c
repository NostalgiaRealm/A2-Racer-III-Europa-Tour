
/* ==== FUN_00401ccc @ 00401ccc ==== 
 * signature: uint __register FUN_00401ccc(int param_1)
 * body: 00401ccc-00401d38
 */

uint FUN_00401ccc(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + -4);
  if ((undefined1 *)(uVar1 & 0x80000002) != &DAT_80000002) {
    DAT_00475430 = 4;
  }
  uVar3 = uVar1 & 0x7ffffffc;
  puVar2 = (uint *)(param_1 - uVar3);
  if (((uVar1 ^ *puVar2) & 0xfffffffe) != 0) {
    DAT_00475430 = 5;
  }
  if ((*puVar2 & 1) != 0) {
    uVar1 = puVar2[-1];
    if (uVar1 != ((int *)((int)puVar2 - uVar1))[2]) {
      DAT_00475430 = 6;
    }
    FUN_00401bbc((int *)((int)puVar2 - uVar1));
    uVar3 = uVar3 + uVar1;
  }
  return uVar3;
}


