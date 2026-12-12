
/* ==== FUN_0042ec10 @ 0042ec10 ==== 
 * signature: bool __register FUN_0042ec10(int param_1)
 * body: 0042ec10-0042ec54
 */

bool FUN_0042ec10(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_00432ba8(param_1);
  if ((bVar1) && (*(char *)(param_1 + 0x5e) != '\0')) {
    iVar2 = FUN_0042eb78(param_1);
    ImageList_EndDrag();
    bVar1 = iVar2 != 0;
    *(undefined1 *)(param_1 + 0x5e) = 0;
    FUN_0042ea9c(param_1,-1);
    ShowCursor(-1);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


