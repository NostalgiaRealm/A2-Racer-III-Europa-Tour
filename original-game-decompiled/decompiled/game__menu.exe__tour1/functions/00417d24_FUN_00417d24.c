
/* ==== FUN_00417d24 @ 00417d24 ==== 
 * signature: undefined FUN_00417d24(void)
 * body: 00417d24-00417d41
 */

void FUN_00417d24(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 4) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfb;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047663c);
  }
  return;
}


