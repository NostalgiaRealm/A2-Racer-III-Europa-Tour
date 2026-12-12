
/* ==== FUN_0043ab68 @ 0043ab68 ==== 
 * signature: undefined4 __register FUN_0043ab68(void)
 * body: 0043ab68-0043abc8
 */

undefined4 FUN_0043ab68(void)

{
  BOOL BVar1;
  uint uVar2;
  HWND in_stack_00000004;
  
  if ((in_stack_00000004 != DAT_004738b8) && (in_stack_00000004 != *(HWND *)(DAT_004757ac + 0x24)))
  {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        uVar2 = GetWindowLongA(in_stack_00000004,-0x14);
        if ((uVar2 & 8) == 0) {
          if (DAT_004738bc == (HWND)0x0) {
            DAT_004738bc = in_stack_00000004;
          }
        }
        else if (DAT_004738c0 == (HWND)0x0) {
          DAT_004738c0 = in_stack_00000004;
        }
      }
    }
  }
  return 0xffffffff;
}


