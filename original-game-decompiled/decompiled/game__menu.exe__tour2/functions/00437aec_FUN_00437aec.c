
/* ==== FUN_00437aec @ 00437aec ==== 
 * signature: undefined __register FUN_00437aec(int * param_1)
 * body: 00437aec-00437b15
 */

void FUN_00437aec(int *param_1)

{
  (**(code **)(*param_1 + 0x38))(param_1,0,0,0);
  if ((HWND)param_1[0xb] != (HWND)0x0) {
    SendMessageA((HWND)param_1[0xb],0xb015,0,0);
  }
  return;
}


