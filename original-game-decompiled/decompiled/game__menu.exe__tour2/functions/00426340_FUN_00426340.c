
/* ==== FUN_00426340 @ 00426340 ==== 
 * signature: undefined __register FUN_00426340(int * param_1)
 * body: 00426340-00426371
 */

void FUN_00426340(int *param_1)

{
  if (param_1[0x16] != 0) {
    FUN_00417ad8(param_1,0);
    FUN_0040f5ec(DAT_00475768,(int)param_1);
    ReleaseDC((HWND)param_1[0x17],(HDC)param_1[0x16]);
    param_1[0x16] = 0;
  }
  return;
}


