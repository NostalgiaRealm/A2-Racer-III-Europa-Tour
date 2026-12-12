
/* ==== FUN_00417d44 @ 00417d44 ==== 
 * signature: undefined FUN_00417d44(void)
 * body: 00417d44-00417d61
 */

void FUN_00417d44(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf7;
    SelectObject(*(HDC *)(param_1 + 4),DAT_00476640);
  }
  return;
}


