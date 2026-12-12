
/* ==== FUN_00417c1c @ 00417c1c ==== 
 * signature: undefined __register FUN_00417c1c(int param_1)
 * body: 00417c1c-00417c47
 */

void FUN_00417c1c(int param_1)

{
  HGDIOBJ h;
  COLORREF color;
  
  h = (HGDIOBJ)FUN_00416840(*(int *)(param_1 + 0xc));
  SelectObject(*(HDC *)(param_1 + 4),h);
  color = FUN_0041636c(*(uint *)(*(int *)(param_1 + 0xc) + 0x14));
  SetTextColor(*(HDC *)(param_1 + 4),color);
  return;
}


