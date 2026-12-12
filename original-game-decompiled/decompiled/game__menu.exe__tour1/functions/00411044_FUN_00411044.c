
/* ==== FUN_00411044 @ 00411044 ==== 
 * signature: undefined __register FUN_00411044(int param_1, int * param_2)
 * body: 00411044-00411093
 */

void FUN_00411044(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  
  pcStackY_18 = (code *)0x411060;
  piVar1 = FUN_00411648((int *)&PTR_TReader_vmt_000_0040e3d0,'\x01',param_1,0x1000);
  pcStackY_18 = thunk_FUN_004034e0;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  FUN_004132ec(piVar1,param_2);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_18 = (code *)0x411093;
  FUN_00402e80(piVar1);
  return;
}


