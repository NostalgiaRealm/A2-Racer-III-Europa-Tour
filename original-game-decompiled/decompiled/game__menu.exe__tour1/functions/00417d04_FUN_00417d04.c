
/* ==== FUN_00417d04 @ 00417d04 ==== 
 * signature: undefined FUN_00417d04(void)
 * body: 00417d04-00417d21
 */

void FUN_00417d04(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
    SelectObject(*(HDC *)(param_1 + 4),DAT_00476644);
  }
  return;
}


