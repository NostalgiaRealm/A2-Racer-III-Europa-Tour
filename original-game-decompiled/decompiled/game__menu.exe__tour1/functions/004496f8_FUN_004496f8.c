
/* ==== FUN_004496f8 @ 004496f8 ==== 
 * signature: undefined __register FUN_004496f8(int param_1, undefined * param_2)
 * body: 004496f8-00449776
 */

void FUN_004496f8(int param_1,undefined *param_2)

{
  int *piVar1;
  uint uVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x44970c;
  FUN_00403e6c((int)param_2);
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_004495d0(param_1);
  pcStackY_24 = (code *)0x449732;
  piVar1 = (int *)FUN_004110f0((int)&PTR_THandleStream_vmt_000_0040e020,'\x01',param_2,0);
  pcStackY_28 = thunk_FUN_004034e0;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  uVar2 = FUN_00410f14(piVar1);
  iVar3 = extraout_ECX;
  if ((int)uVar2 < 0) {
    uVar2 = thunk_FUN_00402738(uVar2);
    iVar3 = extraout_ECX_00;
  }
  *(uint *)(param_1 + 0x2c) = uVar2;
  FUN_004495fc(param_1,piVar1,iVar3);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_0044977e;
  pcStackY_28 = (code *)0x449776;
  FUN_00402e80(piVar1);
  return;
}


