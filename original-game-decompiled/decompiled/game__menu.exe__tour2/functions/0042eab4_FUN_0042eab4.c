
/* ==== FUN_0042eab4 @ 0042eab4 ==== 
 * signature: bool __register FUN_0042eab4(int * param_1, HWND param_2, int param_3, int param_4)
 * body: 0042eab4-0042eb13
 */

bool FUN_0042eab4(int *param_1,HWND param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = FUN_00432ba8((int)param_1);
  if (bVar1) {
    if (*(char *)((int)param_1 + 0x5e) == '\0') {
      FUN_0042ea54(param_1,param_1[0x1b],param_1[0x19],param_1[0x1a]);
    }
    FUN_0042e988((int)param_1);
    bVar2 = FUN_0042eb14((int)param_1,param_2,param_3,param_4);
    if (bVar2) {
      ShowCursor(0);
    }
  }
  return bVar2;
}


