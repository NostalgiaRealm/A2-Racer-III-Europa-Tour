
/* ==== FUN_0042ec20 @ 0042ec20 ==== 
 * signature: bool __register FUN_0042ec20(int param_1)
 * body: 0042ec20-0042ec64
 */

bool FUN_0042ec20(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_00432bb8(param_1);
  if ((bVar1) && (*(char *)(param_1 + 0x5e) != '\0')) {
    iVar2 = FUN_0042eb88(param_1);
    ImageList_EndDrag();
    bVar1 = iVar2 != 0;
    *(undefined1 *)(param_1 + 0x5e) = 0;
    FUN_0042eaac(param_1,-1);
    ShowCursor(-1);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


