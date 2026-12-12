
/* ==== TReader.vmt_010 @ 00411d78 ==== 
 * signature: int __register TReader.vmt_010(int param_1, int * param_2, undefined4 * param_3)
 * body: 00411d78-00411ddd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TReader_vmt_010(int param_1,int *param_2,undefined4 *param_3)

{
  int local_114;
  char local_110 [4];
  byte local_10c [256];
  
  FUN_00403c84(local_10c,param_3,0xff);
  local_114 = FUN_004030bc(*param_2,local_10c);
  local_110[0] = local_114 == 0;
  if (*(short *)(param_1 + 0x36) != 0) {
    (**(code **)(param_1 + 0x34))
              (*(undefined4 *)(param_1 + 0x38),param_1,param_3,local_110,&local_114);
  }
  if (local_110[0] != '\0') {
    FUN_00411b2c();
  }
  return local_114;
}


