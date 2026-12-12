
/* ==== TCustomMemo.dyn_ffbf @ 0042258c ==== 
 * signature: undefined TCustomMemo.dyn_ffbf(void)
 * body: 0042258c-004225ae
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMemo_dyn_ffbf(int param_1,char *param_2)

{
  TWinControl_dyn_ffbf(param_1,param_2);
  if ((*param_2 == '\r') && (*(char *)(param_1 + 0x20b) == '\0')) {
    *param_2 = '\0';
  }
  return;
}


