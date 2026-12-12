
/* ==== TScrollingWinControl.vmt_094 @ 0043bf0c ==== 
 * signature: undefined __register TScrollingWinControl.vmt_094(int * param_1, int * param_2)
 * body: 0043bf0c-0043bf1b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScrollingWinControl_vmt_094(int *param_1,int *param_2)

{
  TWinControl_vmt_094(param_1,param_2);
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}


