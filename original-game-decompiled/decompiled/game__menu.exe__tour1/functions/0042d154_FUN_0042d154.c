
/* ==== FUN_0042d154 @ 0042d154 ==== 
 * signature: undefined __register FUN_0042d154(int param_1)
 * body: 0042d154-0042d18b
 */

void FUN_0042d154(int param_1)

{
  tagRECT local_14;
  
  FUN_00426f14(param_1,&local_14.left);
  InflateRect(&local_14,1,1);
  InvalidateRect(*(HWND *)(*(int *)(param_1 + 0x24) + 0x140),&local_14,-1);
  return;
}


