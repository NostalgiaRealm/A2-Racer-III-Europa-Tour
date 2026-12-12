
/* ==== TBrush.vmt_008 @ 00416ebc ==== 
 * signature: undefined TBrush.vmt_008(void)
 * body: 00416ebc-00416f2e;00416f53-00416f62
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBrush_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x416ed7;
  uVar1 = FUN_00402ff8(param_2,(int)&PTR_TPersistent_vmt_000_004153f8);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x416ee3;
    FUN_004163c0((int)param_1);
    puStack_18 = &UNK_00416f4c;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_20 = (undefined1 *)0x416efb;
    puStack_14 = &stack0xfffffffc;
    FUN_004163c0((int)param_2);
    puStack_24 = &UNK_00416f2f;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    FUN_00415ea0(DAT_00476684,param_1,(undefined4 *)param_2[3]);
    *in_FS_OFFSET = uStack_28;
    puStack_20 = &UNK_00416f36;
    puStack_24 = (undefined *)0x416f2e;
    FUN_004163d0((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x416f5e;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


