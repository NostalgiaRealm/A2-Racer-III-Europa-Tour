
/* ==== FUN_004581a0 @ 004581a0 ==== 
 * signature: undefined __register FUN_004581a0(int * param_1, int param_2)
 * body: 004581a0-004581b6
 */

void FUN_004581a0(int *param_1,int param_2)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = param_1[0x7f] - param_2;
  if (SBORROW4(param_1[0x7f],param_2)) {
    param_1 = (int *)thunk_FUN_00402738((uint)param_1);
    iVar1 = extraout_ECX;
  }
  TDaviGraphicSlider_set_Position(param_1,iVar1);
  return;
}


