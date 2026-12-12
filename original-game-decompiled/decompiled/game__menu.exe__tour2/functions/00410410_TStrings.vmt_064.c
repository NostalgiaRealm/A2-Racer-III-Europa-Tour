
/* ==== TStrings.vmt_064 @ 00410410 ==== 
 * signature: undefined __register TStrings.vmt_064(int * param_1, undefined * param_2)
 * body: 00410410-0041045a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_064(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x41042a;
  piVar1 = (int *)FUN_004110e0((int)&PTR_THandleStream_vmt_000_0040e010,'\x01',param_2,0xffff);
  pcStackY_18 = thunk_FUN_004034d0;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  pcStackY_14 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x68))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_14 = FUN_00410462;
  pcStackY_18 = (code *)0x41045a;
  FUN_00402e70(piVar1);
  return;
}


