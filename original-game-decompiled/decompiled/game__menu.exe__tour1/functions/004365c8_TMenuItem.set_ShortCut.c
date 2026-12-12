
/* ==== TMenuItem.set_ShortCut @ 004365c8 ==== 
 * signature: undefined __register TMenuItem.set_ShortCut(int * param_1, short param_2)
 * body: 004365c8-004365df
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_ShortCut(int *param_1,short param_2)

{
  if (param_2 != (short)param_1[0x15]) {
    *(short *)(param_1 + 0x15) = param_2;
    (**(code **)(*param_1 + 0x34))(param_1,1);
  }
  return;
}


