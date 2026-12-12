
/* ==== FUN_00417cf4 @ 00417cf4 ==== 
 * signature: undefined FUN_00417cf4(void)
 * body: 00417cf4-00417d11
 */

void FUN_00417cf4(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
    SelectObject(*(HDC *)(param_1 + 4),DAT_00475644);
  }
  return;
}


