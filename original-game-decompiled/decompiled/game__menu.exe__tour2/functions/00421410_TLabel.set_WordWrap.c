
/* ==== TLabel.set_WordWrap @ 00421410 ==== 
 * signature: undefined __register TLabel.set_WordWrap(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00421410-00421436
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_WordWrap(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != *(char *)((int)param_1 + 0x11f)) {
    *(char *)((int)param_1 + 0x11f) = (char)param_2;
    FUN_0040304c(param_1,param_2,param_3);
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


