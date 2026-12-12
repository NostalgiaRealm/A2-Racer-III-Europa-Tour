
/* ==== FUN_00443190 @ 00443190 ==== 
 * signature: undefined __cdecl FUN_00443190(int param_1)
 * body: 00443190-004431b2
 */

void __cdecl FUN_00443190(int param_1)

{
  if (*(int *)(param_1 + 0x10) != -1) {
    *(undefined4 *)(DAT_004e40e0 + 0x3c + *(int *)(param_1 + 0x10) * 0xc4) = 0;
  }
  return;
}


