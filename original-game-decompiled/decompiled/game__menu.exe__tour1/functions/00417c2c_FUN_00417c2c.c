
/* ==== FUN_00417c2c @ 00417c2c ==== 
 * signature: undefined __register FUN_00417c2c(int param_1)
 * body: 00417c2c-00417c57
 */

void FUN_00417c2c(int param_1)

{
  HGDIOBJ h;
  COLORREF color;
  
  h = (HGDIOBJ)FUN_00416850(*(int *)(param_1 + 0xc));
  SelectObject(*(HDC *)(param_1 + 4),h);
  color = FUN_0041637c(*(uint *)(*(int *)(param_1 + 0xc) + 0x14));
  SetTextColor(*(HDC *)(param_1 + 4),color);
  return;
}


