
/* ==== TCustomForm.dyn_b00e @ 0043e484 ==== 
 * signature: undefined __register TCustomForm.dyn_b00e(int * param_1)
 * body: 0043e484-0043e4a1
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b00e(int *param_1)

{
  TWinControl_dyn_b00e(param_1);
  if (param_1[0x86] != 0) {
    TCanvas_set_Font(param_1[0x86]);
  }
  return;
}


