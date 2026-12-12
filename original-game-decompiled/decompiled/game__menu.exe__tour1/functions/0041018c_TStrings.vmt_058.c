
/* ==== TStrings.vmt_058 @ 0041018c ==== 
 * signature: undefined TStrings.vmt_058(void)
 * body: 0041018c-004101d3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_058(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x4101a3;
  piVar1 = (int *)FUN_004110f0((int)&PTR_THandleStream_vmt_000_0040e020,'\x01',param_2,0x20);
  pcStackY_18 = thunk_FUN_004034e0;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  pcStackY_14 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x5c))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_14 = FUN_004101db;
  pcStackY_18 = (code *)0x4101d3;
  FUN_00402e80(piVar1);
  return;
}


