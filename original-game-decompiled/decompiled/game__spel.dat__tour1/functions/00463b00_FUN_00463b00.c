
/* ==== FUN_00463b00 @ 00463b00 ==== 
 * signature: undefined __fastcall FUN_00463b00(int param_1)
 * body: 00463b00-00463b18
 */

void __fastcall FUN_00463b00(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}


