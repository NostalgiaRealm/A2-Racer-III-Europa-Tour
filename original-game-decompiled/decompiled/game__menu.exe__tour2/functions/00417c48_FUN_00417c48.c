
/* ==== FUN_00417c48 @ 00417c48 ==== 
 * signature: undefined __register FUN_00417c48(int param_1)
 * body: 00417c48-00417c77
 */

void FUN_00417c48(int param_1)

{
  HGDIOBJ h;
  
  h = (HGDIOBJ)FUN_00416d34(*(int *)(param_1 + 0x10));
  SelectObject(*(HDC *)(param_1 + 4),h);
  SetROP2(*(HDC *)(param_1 + 4),
          (uint)*(ushort *)(&DAT_00473588 + (uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x14) * 2));
  return;
}


