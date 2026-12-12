
/* ==== TAnimate.dyn_bd11 @ 00453910 ==== 
 * signature: undefined TAnimate.dyn_bd11(void)
 * body: 00453910-00453959
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TAnimate_dyn_bd11(int *param_1,int param_2)

{
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if (*(short *)(param_2 + 6) == 1) {
    (**(code **)(*param_1 + 0xc0))();
    return;
  }
  if (*(short *)(param_2 + 6) == 2) {
    if (param_1[0x88] == 0) {
      (**(code **)(*param_1 + 0xc4))();
    }
    else {
      param_1[0x88] = param_1[0x88] + -1;
    }
  }
  return;
}


