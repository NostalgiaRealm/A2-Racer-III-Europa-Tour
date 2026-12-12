
/* ==== FUN_0043aa2c @ 0043aa2c ==== 
 * signature: undefined FUN_0043aa2c(void)
 * body: 0043aa2c-0043aa78
 */

undefined4 FUN_0043aa2c(void)

{
  BOOL BVar1;
  undefined4 *puVar2;
  HWND in_stack_00000004;
  
  if (in_stack_00000004 != DAT_004738b8) {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        puVar2 = (undefined4 *)FUN_004026ac(8);
        *puVar2 = DAT_004738c4;
        puVar2[1] = in_stack_00000004;
        DAT_004738c4 = puVar2;
        EnableWindow(in_stack_00000004,0);
      }
    }
  }
  return 0xffffffff;
}


