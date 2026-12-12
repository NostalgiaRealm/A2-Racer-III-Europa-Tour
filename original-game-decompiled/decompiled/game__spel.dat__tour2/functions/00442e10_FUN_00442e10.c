
/* ==== FUN_00442e10 @ 00442e10 ==== 
 * signature: undefined __cdecl FUN_00442e10(int param_1)
 * body: 00442e10-00442e5b
 */

void __cdecl FUN_00442e10(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != -1) {
    iVar1 = FUN_00453380(&DAT_004da964,
                         *(int *)(DAT_004e40e0 + 0x18 + *(int *)(param_1 + 0x10) * 0xc4));
    FUN_00452da0(iVar1);
    *(undefined4 *)(DAT_004e40e0 + 0x3c + *(int *)(param_1 + 0x10) * 0xc4) = 0;
  }
  return;
}


