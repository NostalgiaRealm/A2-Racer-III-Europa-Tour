
/* ==== FUN_004134e0 @ 004134e0 ==== 
 * signature: undefined4 __cdecl FUN_004134e0(int param_1, undefined4 * param_2)
 * body: 004134e0-0041354a
 */

undefined4 __cdecl FUN_004134e0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = param_1 * 0x50;
  puVar2 = param_2;
  if (*(int *)(iVar3 + 0x24 + DAT_004e5df8) < 1) {
    *param_2 = 0xffffffff;
    return *(undefined4 *)(iVar3 + 0x24 + DAT_004e5df8);
  }
  do {
    uVar1 = FUN_00449b70((void *)(iVar3 + DAT_004e5df8),iVar4);
    *puVar2 = uVar1;
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar4 < *(int *)(iVar3 + 0x24 + DAT_004e5df8));
  param_2[iVar4] = 0xffffffff;
  return *(undefined4 *)(iVar3 + 0x24 + DAT_004e5df8);
}


