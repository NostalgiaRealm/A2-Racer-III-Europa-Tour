
/* ==== TAnimate.set_Repetitions @ 00453e74 ==== 
 * signature: undefined TAnimate.set_Repetitions(void)
 * body: 00453e74-00453e8d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAnimate_set_Repetitions(int *param_1,int param_2)

{
  if ((param_2 != param_1[0x82]) && (param_1[0x82] = param_2, (*(byte *)(param_1 + 8) & 1) == 0)) {
    FUN_00454108(param_1);
  }
  return;
}


