
/* ==== FUN_00426350 @ 00426350 ==== 
 * signature: undefined __register FUN_00426350(int * param_1)
 * body: 00426350-00426381
 */

void FUN_00426350(int *param_1)

{
  if (param_1[0x16] != 0) {
    FUN_00417ae8(param_1,0);
    FUN_0040f5fc(DAT_00476768,(int)param_1);
    ReleaseDC((HWND)param_1[0x17],(HDC)param_1[0x16]);
    param_1[0x16] = 0;
  }
  return;
}


