
/* ==== TQRTTState.vmt_00c @ 0046afcc ==== 
 * signature: undefined TQRTTState.vmt_00c(void)
 * body: 0046afcc-0046b00e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TQRTTState_vmt_00c(int param_1,int *param_2)

{
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  
  FUN_00447a88(param_2,auStack_10);
  FUN_00447a88(param_2,auStack_c);
  FUN_00447a88(param_2,param_1 + 8);
  FUN_00447a88(param_2,param_1 + 0xc);
  *(undefined1 *)(param_1 + 4) = auStack_10[0];
  *(undefined1 *)(param_1 + 5) = auStack_c[0];
  return;
}


