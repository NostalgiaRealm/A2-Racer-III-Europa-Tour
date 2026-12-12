
/* ==== FUN_00417a78 @ 00417a78 ==== 
 * signature: undefined __register FUN_00417a78(int param_1)
 * body: 00417a78-00417acd
 */

void FUN_00417a78(int param_1)

{
  if ((*(HDC *)(param_1 + 4) != (HDC)0x0) &&
     (*(byte *)(param_1 + 8) != (*(byte *)(param_1 + 8) & 0xf1))) {
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047563c);
    SelectObject(*(HDC *)(param_1 + 4),DAT_00475640);
    SelectObject(*(HDC *)(param_1 + 4),DAT_00475644);
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf1;
  }
  return;
}


