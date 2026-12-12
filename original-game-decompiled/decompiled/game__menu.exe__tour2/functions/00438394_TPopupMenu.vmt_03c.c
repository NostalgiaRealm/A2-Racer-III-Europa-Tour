
/* ==== TPopupMenu.vmt_03c @ 00438394 ==== 
 * signature: undefined TPopupMenu.vmt_03c(void)
 * body: 00438394-00438427
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPopupMenu_vmt_03c(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  HMENU hMenu;
  int nReserved;
  HWND hWnd;
  RECT *prcRect;
  int iStack_14;
  int iStack_10;
  
  FUN_0040e720(param_2,param_3,&iStack_14);
  param_1[0x12] = iStack_14;
  param_1[0x13] = iStack_10;
  FUN_00438300(param_1);
  FUN_004382dc((int)param_1);
  FUN_004357fc((int *)param_1[10]);
  FUN_004374ec(param_1);
  prcRect = (RECT *)0x0;
  hWnd = *(HWND *)(DAT_004757a8 + 0x10);
  nReserved = 0;
  uVar1 = FUN_00438348((int)param_1);
  uVar1 = (uint)(*(ushort *)
                  (&DAT_00473890 + (uint)*(byte *)(param_1 + 0x14) * 2 + (uVar1 & 0x7f) * 6) |
                *(ushort *)(&DAT_0047389c + (uint)*(byte *)(param_1 + 0x16) * 2));
  hMenu = (HMENU)FUN_00435908(param_1[10]);
  TrackPopupMenu(hMenu,uVar1,param_2,param_3,nReserved,hWnd,prcRect);
  return;
}


