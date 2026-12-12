
/* ==== FUN_0042eb24 @ 0042eb24 ==== 
 * signature: bool __register FUN_0042eb24(int param_1, HWND param_2, int param_3, int param_4)
 * body: 0042eb24-0042eb84
 */

bool FUN_0042eb24(int param_1,HWND param_2,int param_3,int param_4)

{
  bool bVar1;
  BOOL BVar2;
  bool bVar3;
  int local_10;
  int local_c;
  int local_8;
  
  bVar3 = false;
  local_8 = param_3;
  bVar1 = FUN_00432bb8(param_1);
  if ((bVar1) && (param_2 != *(HWND *)(param_1 + 0x60))) {
    FUN_0042eb88(param_1);
    *(HWND *)(param_1 + 0x60) = param_2;
    FUN_0042e958(param_2,local_8,param_4,&local_10);
    BVar2 = ImageList_DragEnter(*(HWND *)(param_1 + 0x60),local_10,local_c);
    bVar3 = BVar2 != 0;
  }
  return bVar3;
}


