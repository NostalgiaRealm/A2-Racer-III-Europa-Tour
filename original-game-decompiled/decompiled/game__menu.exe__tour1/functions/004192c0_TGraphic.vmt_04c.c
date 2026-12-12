
/* ==== TGraphic.vmt_04c @ 004192c0 ==== 
 * signature: undefined __register TGraphic.vmt_04c(int * param_1, undefined * param_2)
 * body: 004192c0-0041930a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGraphic_vmt_04c(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x4192da;
  piVar1 = (int *)FUN_004110f0((int)&PTR_THandleStream_vmt_000_0040e020,'\x01',param_2,0xffff);
  pcStackY_18 = thunk_FUN_004034e0;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  pcStackY_14 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x54))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_14 = FUN_00419312;
  pcStackY_18 = (code *)0x41930a;
  FUN_00402e80(piVar1);
  return;
}


