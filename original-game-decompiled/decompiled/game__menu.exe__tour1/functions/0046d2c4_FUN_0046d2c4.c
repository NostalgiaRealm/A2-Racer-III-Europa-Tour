
/* ==== FUN_0046d2c4 @ 0046d2c4 ==== 
 * signature: undefined __register FUN_0046d2c4(int * param_1, undefined * param_2)
 * body: 0046d2c4-0046d383
 */

void FUN_0046d2c4(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x46d2d8;
  FUN_00403e6c((int)param_2);
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStackY_24 = (code *)0x46d2f7;
  puStack_14 = &stack0xfffffffc;
  piVar1 = (int *)FUN_004110f0((int)&PTR_THandleStream_vmt_000_004478d0,'\x01',param_2,0);
  pcStackY_28 = thunk_FUN_004034e0;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0xc))(param_1,piVar1);
  FUN_0046d51c((int)param_1,0);
  if (*PTR_DAT_00474ccc == '\0') {
    FUN_0046b940(param_1[0x10],'\0');
    FUN_0046b9cc(param_1[0x10],'\0');
    FUN_0046b968(param_1[0x10],0);
    FUN_0046b9e0(param_1[0x10],0);
    FUN_0046b9a4(param_1[0x10],0);
  }
  else {
    FUN_0044e6b8(*(int *)PTR_DAT_00474d78,*(int *)(param_1[0x10] + 0xc),
                 *(char *)(param_1[0x10] + 0x15));
  }
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_0046d38b;
  pcStackY_28 = (code *)0x46d383;
  FUN_00402e80(piVar1);
  return;
}


