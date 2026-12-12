
/* ==== FUN_00444580 @ 00444580 ==== 
 * signature: undefined __register FUN_00444580(int param_1)
 * body: 00444580-0044459e
 */

void FUN_00444580(int param_1)

{
  if (*(ushort *)(param_1 + 0x72) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(param_1 + 0x72));
    *(undefined2 *)(param_1 + 0x72) = 0;
  }
  return;
}


