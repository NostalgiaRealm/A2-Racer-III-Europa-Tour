
/* ==== FUN_00411034 @ 00411034 ==== 
 * signature: undefined __register FUN_00411034(int param_1, int * param_2)
 * body: 00411034-00411083
 */

void FUN_00411034(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  
  pcStackY_18 = (code *)0x411050;
  piVar1 = FUN_00411638((int *)&PTR_TReader_vmt_000_0040e3c0,'\x01',param_1,0x1000);
  pcStackY_18 = thunk_FUN_004034d0;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  FUN_004132dc(piVar1,param_2);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_18 = (code *)0x411083;
  FUN_00402e70(piVar1);
  return;
}


