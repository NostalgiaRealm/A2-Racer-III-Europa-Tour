
/* ==== FUN_00450c04 @ 00450c04 ==== 
 * signature: undefined __register FUN_00450c04(int * param_1)
 * body: 00450c04-00450c82
 */

void FUN_00450c04(int *param_1)

{
  POINT pt;
  BOOL BVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  UINT_PTR uIDEvent;
  tagPOINT local_24;
  LONG local_1c;
  LONG local_18;
  RECT local_14;
  
  GetCursorPos(&local_24);
  FUN_004270a0(param_1,&local_24.x,&local_1c);
  local_24.x = local_1c;
  local_24.y = local_18;
  FUN_00426f04(param_1[0x82],&local_14.left);
  pt.y = local_18;
  pt.x = local_1c;
  BVar1 = PtInRect(&local_14,pt);
  if (BVar1 == 0) {
    FUN_0040304c(param_1,0,CONCAT31((int3)((uint)extraout_ECX >> 8),8));
  }
  else {
    uIDEvent = 2;
    hWnd = (HWND)FUN_0042d23c(param_1);
    KillTimer(hWnd,uIDEvent);
  }
  return;
}


