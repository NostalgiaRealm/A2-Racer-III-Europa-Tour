
/* ==== FUN_00449648 @ 00449648 ==== 
 * signature: undefined __register FUN_00449648(int param_1, undefined * param_2)
 * body: 00449648-004496bd
 */

void FUN_00449648(int param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x44965c;
  FUN_00403e5c((int)param_2);
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_00449548(param_1);
  pcStackY_24 = (code *)0x449682;
  piVar1 = (int *)FUN_004110e0((int)&PTR_THandleStream_vmt_000_0040e010,'\x01',param_2,0);
  pcStackY_28 = thunk_FUN_004034d0;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  uVar2 = FUN_00410f04(piVar1);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  FUN_00449574(param_1,piVar1,extraout_ECX);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_004496c5;
  pcStackY_28 = (code *)0x4496bd;
  FUN_00402e70(piVar1);
  return;
}


