
/* ==== TAnimate.set_StartFrame @ 004539fc ==== 
 * signature: undefined TAnimate.set_StartFrame(void)
 * body: 004539fc-00453a2a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAnimate_set_StartFrame(int *param_1,int param_2)

{
  if (((short)param_2 != (short)param_1[0x87]) &&
     (*(short *)(param_1 + 0x87) = (short)param_2, (*(byte *)(param_1 + 8) & 1) == 0)) {
    FUN_00453c74(param_1);
    FUN_00453c40(param_1,param_2);
  }
  return;
}


