
/* ==== TAnimate.set_Active @ 00453c54 ==== 
 * signature: undefined __register TAnimate.set_Active(int * param_1, char param_2)
 * body: 00453c54-00453c93
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAnimate_set_Active(int *param_1,char param_2)

{
  if ((*(byte *)(param_1 + 8) & 2) == 0) {
    if (param_2 != (char)param_1[0x7b]) {
      if (param_2 == '\0') {
        FUN_00454108(param_1);
      }
      else {
        FUN_00454058(param_1,CONCAT22((short)((uint)param_1[0x82] >> 0x10),(short)param_1[0x87]),
                     *(undefined2 *)((int)param_1 + 0x21e),param_1[0x82]);
      }
    }
  }
  else if (param_2 != '\0') {
    *(undefined1 *)(param_1 + 0x86) = 1;
    return;
  }
  return;
}


