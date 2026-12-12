
/* ==== FUN_00417d34 @ 00417d34 ==== 
 * signature: undefined FUN_00417d34(void)
 * body: 00417d34-00417d51
 */

void FUN_00417d34(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf7;
    SelectObject(*(HDC *)(param_1 + 4),DAT_00475640);
  }
  return;
}


