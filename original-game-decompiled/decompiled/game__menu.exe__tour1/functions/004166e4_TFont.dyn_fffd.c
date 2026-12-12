
/* ==== TFont.dyn_fffd @ 004166e4 ==== 
 * signature: undefined TFont.dyn_fffd(void)
 * body: 004166e4-004166fd
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TFont_dyn_fffd(int param_1)

{
  TGraphicsObject_dyn_fffd(param_1);
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
  }
  return;
}


