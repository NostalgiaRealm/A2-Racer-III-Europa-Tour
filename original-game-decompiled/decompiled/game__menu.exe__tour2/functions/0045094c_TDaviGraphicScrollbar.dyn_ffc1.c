
/* ==== TDaviGraphicScrollbar.dyn_ffc1 @ 0045094c ==== 
 * signature: undefined TDaviGraphicScrollbar.dyn_ffc1(void)
 * body: 0045094c-00450973;00450994-004509ed
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGraphicScrollbar_dyn_ffc1(int *param_1,undefined2 *param_2,undefined4 param_3)

{
  TWinControl_dyn_ffc1((int)param_1,param_2,param_3);
  switch(*param_2) {
  case 0x21:
    FUN_004507cc(param_1,param_1[0x7c]);
    break;
  case 0x22:
    FUN_00450818(param_1,param_1[0x7c]);
    break;
  case 0x23:
    TDaviGraphicScrollbar_set_Position(param_1,param_1[0x7e]);
    break;
  case 0x24:
    TDaviGraphicScrollbar_set_Position(param_1,param_1[0x7d]);
    break;
  case 0x26:
    FUN_004507cc(param_1,1);
    break;
  case 0x28:
    FUN_00450818(param_1,1);
  }
  return;
}


