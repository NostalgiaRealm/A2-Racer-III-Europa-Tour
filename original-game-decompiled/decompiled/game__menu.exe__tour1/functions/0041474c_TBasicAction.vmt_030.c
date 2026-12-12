
/* ==== TBasicAction.vmt_030 @ 0041474c ==== 
 * signature: undefined TBasicAction.vmt_030(void)
 * body: 0041474c-0041475f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBasicAction_vmt_030(int param_1)

{
  if (*(short *)(param_1 + 0x26) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),param_1);
  }
  return;
}


