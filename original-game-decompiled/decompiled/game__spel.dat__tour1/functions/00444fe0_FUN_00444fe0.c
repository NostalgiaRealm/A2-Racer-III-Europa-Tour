
/* ==== FUN_00444fe0 @ 00444fe0 ==== 
 * signature: undefined __fastcall FUN_00444fe0(int * param_1)
 * body: 00444fe0-00445013
 */

void __fastcall FUN_00444fe0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(*(int *)param_1[1] + 8))((int *)param_1[1]);
    param_1[1] = 0;
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_1 = 0;
  }
  return;
}


