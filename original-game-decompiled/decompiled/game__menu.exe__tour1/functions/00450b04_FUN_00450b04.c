
/* ==== FUN_00450b04 @ 00450b04 ==== 
 * signature: undefined __register FUN_00450b04(int * param_1, int param_2)
 * body: 00450b04-00450b16
 */

void FUN_00450b04(int *param_1,int param_2)

{
  int iVar1;
  int extraout_EDX;
  
  iVar1 = param_2 + param_1[0x7f];
  if (SCARRY4(param_2,param_1[0x7f])) {
    param_1 = (int *)thunk_FUN_00402738((uint)param_1);
    iVar1 = extraout_EDX;
  }
  TDaviGraphicScrollbar_set_Position(param_1,iVar1);
  return;
}


