
/* ==== FUN_00453228 @ 00453228 ==== 
 * signature: undefined __register FUN_00453228(int * param_1)
 * body: 00453228-00453254
 */

void FUN_00453228(int *param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    FUN_004539a0(param_1,'\x01');
    if ((char)param_1[0x7b] != '\0') {
      *(undefined1 *)(param_1 + 0x7b) = 0;
      TAnimate_set_Active(param_1,'\x01');
    }
  }
  return;
}


