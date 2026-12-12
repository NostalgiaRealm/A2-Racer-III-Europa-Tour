
/* ==== TStringList.vmt_070 @ 0041083c ==== 
 * signature: undefined TStringList.vmt_070(void)
 * body: 0041083c-00410855
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_070(int param_1)

{
  if ((*(int *)(param_1 + 4) == 0) && (*(short *)(param_1 + 0x1e) != 0)) {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20),param_1);
  }
  return;
}


