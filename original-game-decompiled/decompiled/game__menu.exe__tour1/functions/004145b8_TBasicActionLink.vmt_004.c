
/* ==== TBasicActionLink.vmt_004 @ 004145b8 ==== 
 * signature: undefined TBasicActionLink.vmt_004(void)
 * body: 004145b8-004145cc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBasicActionLink_vmt_004(int param_1)

{
  if (*(short *)(param_1 + 6) != 0) {
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  }
  return;
}


