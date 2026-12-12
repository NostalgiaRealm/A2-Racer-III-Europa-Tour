
/* ==== TAnimate.set_Repetitions @ 004539e0 ==== 
 * signature: undefined TAnimate.set_Repetitions(void)
 * body: 004539e0-004539f9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAnimate_set_Repetitions(int *param_1,int param_2)

{
  if ((param_2 != param_1[0x82]) && (param_1[0x82] = param_2, (*(byte *)(param_1 + 8) & 1) == 0)) {
    FUN_00453c74(param_1);
  }
  return;
}


