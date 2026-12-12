
/* ==== FUN_0040d3f0 @ 0040d3f0 ==== 
 * signature: undefined __cdecl FUN_0040d3f0(int param_1)
 * body: 0040d3f0-0040d449
 */

void __cdecl FUN_0040d3f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(DAT_004e40e0 + 0x24 + (&DAT_004a3be0)[param_1 * 0xd] * 0xc4);
  iVar2 = 0;
  do {
    if (iVar1 == *(int *)(&DAT_004a3bf4 + param_1 * 0x34)) {
      return;
    }
    iVar2 = iVar2 + 1;
    iVar1 = *(int *)(iVar1 * 0x50 + 0x20 + DAT_004e5df8);
  } while ((iVar1 != -1) && (iVar2 < 5));
  (&DAT_004a3be4)[param_1 * 0xd] = 0;
  return;
}


