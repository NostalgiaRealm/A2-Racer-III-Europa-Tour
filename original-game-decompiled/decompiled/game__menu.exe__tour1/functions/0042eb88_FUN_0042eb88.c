
/* ==== FUN_0042eb88 @ 0042eb88 ==== 
 * signature: undefined __register FUN_0042eb88(int param_1)
 * body: 0042eb88-0042ebab
 */

void FUN_0042eb88(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_00432bb8(param_1);
  if ((bVar1) && (*(int *)(param_1 + 0x60) != 0)) {
    ImageList_DragLeave(*(HWND *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}


