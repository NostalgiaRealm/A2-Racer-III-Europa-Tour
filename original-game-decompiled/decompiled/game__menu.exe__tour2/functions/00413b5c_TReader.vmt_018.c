
/* ==== TReader.vmt_018 @ 00413b5c ==== 
 * signature: undefined TReader.vmt_018(void)
 * body: 00413b5c-00413b71
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReader_vmt_018(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x46) != 0) {
    (**(code **)(param_1 + 0x44))(*(undefined4 *)(param_1 + 0x48),param_1,param_2);
  }
  return;
}


