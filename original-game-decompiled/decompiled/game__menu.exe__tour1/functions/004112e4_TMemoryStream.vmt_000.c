
/* ==== TMemoryStream.vmt_000 @ 004112e4 ==== 
 * signature: undefined TMemoryStream.vmt_000(void)
 * body: 004112e4-0041130e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoryStream_vmt_000(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[3];
  FUN_004112bc(param_1,param_2);
  param_1[2] = param_2;
  if (param_2 < iVar1) {
    (**(code **)(*param_1 + 0xc))(param_1,0,2);
  }
  return;
}


