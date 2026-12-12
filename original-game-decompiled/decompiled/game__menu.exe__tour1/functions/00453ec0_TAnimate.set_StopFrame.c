
/* ==== TAnimate.set_StopFrame @ 00453ec0 ==== 
 * signature: undefined TAnimate.set_StopFrame(void)
 * body: 00453ec0-00453edb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAnimate_set_StopFrame(int *param_1,short param_2)

{
  if ((param_2 != *(short *)((int)param_1 + 0x21e)) &&
     (*(short *)((int)param_1 + 0x21e) = param_2, (*(byte *)(param_1 + 8) & 1) == 0)) {
    FUN_00454108(param_1);
  }
  return;
}


