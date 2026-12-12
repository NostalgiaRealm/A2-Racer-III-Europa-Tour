
/* ==== TDaviGraphicSlider.dyn_ffc1 @ 00457e14 ==== 
 * signature: undefined TDaviGraphicSlider.dyn_ffc1(void)
 * body: 00457e14-00457e3b;00457e5c-00457eb5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicSlider_dyn_ffc1(int *param_1,undefined2 *param_2,undefined4 param_3)

{
  TWinControl_dyn_ffc1((int)param_1,param_2,param_3);
  switch(*param_2) {
  case 0x21:
    FUN_00457ce0(param_1,param_1[0x7c]);
    break;
  case 0x22:
    FUN_00457c94(param_1,param_1[0x7c]);
    break;
  case 0x23:
    TDaviGraphicSlider_set_Position(param_1,param_1[0x7d]);
    break;
  case 0x24:
    TDaviGraphicSlider_set_Position(param_1,param_1[0x7e]);
    break;
  case 0x25:
  case 0x28:
    FUN_00457c94(param_1,1);
    break;
  case 0x26:
  case 0x27:
    FUN_00457ce0(param_1,1);
  }
  return;
}


