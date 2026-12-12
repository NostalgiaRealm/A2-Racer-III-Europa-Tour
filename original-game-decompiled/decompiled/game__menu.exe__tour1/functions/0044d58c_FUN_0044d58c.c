
/* ==== FUN_0044d58c @ 0044d58c ==== 
 * signature: undefined FUN_0044d58c(void)
 * body: 0044d58c-0044d5f2
 */

void FUN_0044d58c(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  undefined *puStackY_28;
  undefined1 *puStackY_24;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x44d5a0;
  FUN_00403e6c((int)param_2);
  puStack_18 = &UNK_0044d610;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStackY_24 = (undefined1 *)0x44d5c2;
  puStack_14 = &stack0xfffffffc;
  piVar1 = (int *)FUN_004110f0((int)&PTR_THandleStream_vmt_000_004478d0,'\x01',param_2,0xffff);
  puStackY_28 = &UNK_0044d5f3;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  puStackY_24 = &stack0xfffffffc;
  (**(code **)(*param_1 + 8))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_2c;
  puStackY_24 = &UNK_0044d5fa;
  puStackY_28 = (undefined *)0x44d5f2;
  FUN_00402e80(piVar1);
  return;
}


