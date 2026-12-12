
/* ==== TDaviGraphicScrollbar.dyn_ffc1 @ 00450cd8 ==== 
 * signature: undefined TDaviGraphicScrollbar.dyn_ffc1(void)
 * body: 00450cd8-00450cff;00450d20-00450d79
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicScrollbar_dyn_ffc1(int *param_1,undefined2 *param_2,undefined4 param_3)

{
  TWinControl_dyn_ffc1((int)param_1,param_2,param_3);
  switch(*param_2) {
  case 0x21:
    FUN_00450ab0(param_1,param_1[0x7c]);
    break;
  case 0x22:
    FUN_00450b04(param_1,param_1[0x7c]);
    break;
  case 0x23:
    TDaviGraphicScrollbar_set_Position(param_1,param_1[0x7e]);
    break;
  case 0x24:
    TDaviGraphicScrollbar_set_Position(param_1,param_1[0x7d]);
    break;
  case 0x26:
    FUN_00450ab0(param_1,1);
    break;
  case 0x28:
    FUN_00450b04(param_1,1);
  }
  return;
}


