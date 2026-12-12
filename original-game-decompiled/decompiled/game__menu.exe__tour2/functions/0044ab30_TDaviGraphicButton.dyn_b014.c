
/* ==== TDaviGraphicButton.dyn_b014 @ 0044ab30 ==== 
 * signature: undefined TDaviGraphicButton.dyn_b014(void)
 * body: 0044ab30-0044ab61
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicButton_dyn_b014(int *param_1)

{
  TControl_dyn_b014(param_1);
  *(undefined1 *)(param_1 + 0x82) = 0;
  (**(code **)(*param_1 + 0x78))();
  if (*(short *)((int)param_1 + 0x21e) != 0) {
    (*(code *)param_1[0x87])(param_1[0x88],param_1);
  }
  return;
}


