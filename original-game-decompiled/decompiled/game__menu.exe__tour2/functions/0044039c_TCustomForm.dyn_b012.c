
/* ==== TCustomForm.dyn_b012 @ 0044039c ==== 
 * signature: undefined TCustomForm.dyn_b012(void)
 * body: 0044039c-004403e9
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b012(int *param_1)

{
  (**(code **)(*param_1 + -0x10))();
  if (((*(char *)((int)param_1 + 0x20f) == '\x01') && (*(int *)(DAT_004757ac + 0x30) != 0)) &&
     (*(int *)(*(int *)(DAT_004757ac + 0x30) + 0x234) != 0)) {
    SendMessageA(*(HWND *)(*(int *)(DAT_004757ac + 0x30) + 0x234),0x234,0,0);
  }
  return;
}


