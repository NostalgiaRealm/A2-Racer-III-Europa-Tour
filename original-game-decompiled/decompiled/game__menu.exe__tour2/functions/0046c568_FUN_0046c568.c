
/* ==== FUN_0046c568 @ 0046c568 ==== 
 * signature: undefined __register FUN_0046c568(int * param_1, undefined * param_2)
 * body: 0046c568-0046c627
 */

void FUN_0046c568(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x46c57c;
  FUN_00403e5c((int)param_2);
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStackY_24 = (code *)0x46c59b;
  puStack_14 = &stack0xfffffffc;
  piVar1 = (int *)FUN_004110e0((int)&PTR_THandleStream_vmt_000_004478c0,'\x01',param_2,0);
  pcStackY_28 = thunk_FUN_004034d0;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0xc))(param_1,piVar1);
  FUN_0046c7c0((int)param_1,0);
  if (*PTR_DAT_00473ccc == '\0') {
    FUN_0046ac60(param_1[0x10],'\0');
    FUN_0046acec(param_1[0x10],'\0');
    FUN_0046ac88(param_1[0x10],0);
    FUN_0046ad00(param_1[0x10],0);
    FUN_0046acc4(param_1[0x10],0);
  }
  else {
    FUN_0044e4d4(*(int *)PTR_DAT_00473d78,*(int *)(param_1[0x10] + 0xc),
                 *(char *)(param_1[0x10] + 0x15));
  }
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_0046c62f;
  pcStackY_28 = (code *)0x46c627;
  FUN_00402e70(piVar1);
  return;
}


