
/* ==== TAnimate.dyn_0084 @ 00453280 ==== 
 * signature: undefined TAnimate.dyn_0084(void)
 * body: 00453280-00453293
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TAnimate_dyn_0084(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    *(undefined4 *)(param_2 + 0xc) = 1;
    return;
  }
  TWinControl_dyn_0084(param_1,param_2);
  return;
}


