
/* ==== TScrollingWinControl.vmt_09c @ 0043bf0c ==== 
 * signature: undefined __register TScrollingWinControl.vmt_09c(int * param_1)
 * body: 0043bf0c-0043bf36
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScrollingWinControl_vmt_09c(int *param_1)

{
  TWinControl_vmt_09c(param_1);
  if (PTR_DAT_004740b0[9] == '\0') {
    FUN_0042d23c(param_1);
    FUN_0041e728();
  }
  FUN_0043c110((int)param_1);
  return;
}


