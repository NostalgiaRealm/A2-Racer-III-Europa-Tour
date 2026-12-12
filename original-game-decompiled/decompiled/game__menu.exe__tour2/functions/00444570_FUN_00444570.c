
/* ==== FUN_00444570 @ 00444570 ==== 
 * signature: undefined __register FUN_00444570(int param_1)
 * body: 00444570-0044458e
 */

void FUN_00444570(int param_1)

{
  if (*(ushort *)(param_1 + 0x72) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(param_1 + 0x72));
    *(undefined2 *)(param_1 + 0x72) = 0;
  }
  return;
}


