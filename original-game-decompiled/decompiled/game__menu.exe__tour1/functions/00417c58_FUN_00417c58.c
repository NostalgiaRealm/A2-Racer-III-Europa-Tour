
/* ==== FUN_00417c58 @ 00417c58 ==== 
 * signature: undefined __register FUN_00417c58(int param_1)
 * body: 00417c58-00417c87
 */

void FUN_00417c58(int param_1)

{
  HGDIOBJ h;
  
  h = (HGDIOBJ)FUN_00416d44(*(int *)(param_1 + 0x10));
  SelectObject(*(HDC *)(param_1 + 4),h);
  SetROP2(*(HDC *)(param_1 + 4),
          (uint)*(ushort *)(&DAT_00474588 + (uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x14) * 2));
  return;
}


