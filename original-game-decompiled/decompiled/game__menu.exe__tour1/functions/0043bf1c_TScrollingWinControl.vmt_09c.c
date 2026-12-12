
/* ==== TScrollingWinControl.vmt_09c @ 0043bf1c ==== 
 * signature: undefined __register TScrollingWinControl.vmt_09c(int * param_1)
 * body: 0043bf1c-0043bf46
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScrollingWinControl_vmt_09c(int *param_1)

{
  TWinControl_vmt_09c(param_1);
  if (PTR_DAT_004750b0[9] == '\0') {
    FUN_0042d24c(param_1);
    FUN_0041e738();
  }
  FUN_0043c120((int)param_1);
  return;
}


