
/* ==== FUN_00417d14 @ 00417d14 ==== 
 * signature: undefined FUN_00417d14(void)
 * body: 00417d14-00417d31
 */

void FUN_00417d14(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 4) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfb;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047563c);
  }
  return;
}


