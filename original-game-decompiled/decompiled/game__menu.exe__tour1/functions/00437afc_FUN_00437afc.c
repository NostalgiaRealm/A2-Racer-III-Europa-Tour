
/* ==== FUN_00437afc @ 00437afc ==== 
 * signature: undefined __register FUN_00437afc(int * param_1)
 * body: 00437afc-00437b25
 */

void FUN_00437afc(int *param_1)

{
  (**(code **)(*param_1 + 0x38))(param_1,0,0,0);
  if ((HWND)param_1[0xb] != (HWND)0x0) {
    SendMessageA((HWND)param_1[0xb],0xb015,0,0);
  }
  return;
}


