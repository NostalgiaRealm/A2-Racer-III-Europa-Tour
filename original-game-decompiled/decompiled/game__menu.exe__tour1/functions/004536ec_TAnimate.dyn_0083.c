
/* ==== TAnimate.dyn_0083 @ 004536ec ==== 
 * signature: undefined TAnimate.dyn_0083(void)
 * body: 004536ec-00453710
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TAnimate_dyn_0083(int param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
    InflateRect(*(LPRECT *)(param_2 + 8),-1,-1);
  }
  TWinControl_dyn_0083(param_1,param_2);
  return;
}


