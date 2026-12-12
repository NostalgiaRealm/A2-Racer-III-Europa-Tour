
/* ==== FUN_00417a88 @ 00417a88 ==== 
 * signature: undefined __register FUN_00417a88(int param_1)
 * body: 00417a88-00417add
 */

void FUN_00417a88(int param_1)

{
  if ((*(HDC *)(param_1 + 4) != (HDC)0x0) &&
     (*(byte *)(param_1 + 8) != (*(byte *)(param_1 + 8) & 0xf1))) {
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047663c);
    SelectObject(*(HDC *)(param_1 + 4),DAT_00476640);
    SelectObject(*(HDC *)(param_1 + 4),DAT_00476644);
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf1;
  }
  return;
}


