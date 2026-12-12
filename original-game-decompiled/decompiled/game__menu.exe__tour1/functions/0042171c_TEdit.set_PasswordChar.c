
/* ==== TEdit.set_PasswordChar @ 0042171c ==== 
 * signature: undefined TEdit.set_PasswordChar(void)
 * body: 0042171c-00421798
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_PasswordChar(int *param_1,char param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  undefined *puVar2;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  LPARAM lParam;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_14 = &UNK_00421799;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (param_2 != *(char *)((int)param_1 + 0x1f1)) {
    *(char *)((int)param_1 + 0x1f1) = param_2;
    bVar1 = FUN_0042d674((int)param_1);
    if (bVar1) {
      lParam = 0;
      wParam = (uint)*(byte *)((int)param_1 + 0x1f1);
      Msg = 0xcc;
      hWnd = (HWND)FUN_0042d24c(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
      TLabel_get_Caption((int)param_1,(int *)&puStack_8);
      puVar2 = FUN_00403e7c(puStack_8);
      FUN_00427514((int)param_1,puVar2);
    }
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004217a0;
  puStack_14 = (undefined *)0x421798;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


