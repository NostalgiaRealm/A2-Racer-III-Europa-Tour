
/* ==== FUN_0042eb78 @ 0042eb78 ==== 
 * signature: undefined __register FUN_0042eb78(int param_1)
 * body: 0042eb78-0042eb9b
 */

void FUN_0042eb78(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_00432ba8(param_1);
  if ((bVar1) && (*(int *)(param_1 + 0x60) != 0)) {
    ImageList_DragLeave(*(HWND *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}


