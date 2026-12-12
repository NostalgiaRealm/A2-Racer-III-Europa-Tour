
/* ==== FUN_004439e0 @ 004439e0 ==== 
 * signature: undefined __cdecl FUN_004439e0(int param_1)
 * body: 004439e0-00443a2b
 */

void __cdecl FUN_004439e0(int param_1)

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


