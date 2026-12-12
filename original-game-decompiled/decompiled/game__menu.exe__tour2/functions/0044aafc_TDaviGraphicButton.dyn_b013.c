
/* ==== TDaviGraphicButton.dyn_b013 @ 0044aafc ==== 
 * signature: undefined TDaviGraphicButton.dyn_b013(void)
 * body: 0044aafc-0044ab2d
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicButton_dyn_b013(int *param_1)

{
  TControl_dyn_b013(param_1);
  *(undefined1 *)(param_1 + 0x82) = 1;
  (**(code **)(*param_1 + 0x78))();
  if (*(short *)((int)param_1 + 0x216) != 0) {
    (*(code *)param_1[0x85])(param_1[0x86],param_1);
  }
  return;
}


