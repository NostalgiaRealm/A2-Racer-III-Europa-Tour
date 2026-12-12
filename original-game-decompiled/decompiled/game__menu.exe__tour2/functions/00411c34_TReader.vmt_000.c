
/* ==== TReader.vmt_000 @ 00411c34 ==== 
 * signature: undefined __register TReader.vmt_000(int param_1, char * param_2)
 * body: 00411c34-00411c67
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReader_vmt_000(int param_1,char *param_2)

{
  int iVar1;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  iVar1 = FUN_00407968(param_2,*(char **)(param_1 + 0x60));
  if ((iVar1 == 0) && (in_stack_0000000c._2_2_ != 0)) {
    (*in_stack_0000000c)(in_stack_00000010,param_1);
    FUN_00403a2c((int *)(param_1 + 0x60));
  }
  return;
}


