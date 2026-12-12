
/* ==== TPen.vmt_008 @ 00416be4 ==== 
 * signature: undefined TPen.vmt_008(void)
 * body: 00416be4-00416c65;00416c8a-00416c99
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPen_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x416bff;
  uVar1 = FUN_00402fe8(param_2,(int)&PTR_TPersistent_vmt_000_004152e8);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x416c0f;
    FUN_004163b0((int)param_1);
    puStack_18 = &UNK_00416c83;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_20 = (undefined1 *)0x416c27;
    puStack_14 = &stack0xfffffffc;
    FUN_004163b0((int)param_2);
    puStack_24 = &UNK_00416c66;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    FUN_00415e90(DAT_00475680,param_1,(undefined4 *)param_2[3]);
    TPen_set_Mode(param_1,(char)param_2[5]);
    *in_FS_OFFSET = uStack_28;
    puStack_20 = &UNK_00416c6d;
    puStack_24 = (undefined *)0x416c65;
    FUN_004163c0((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x416c95;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


