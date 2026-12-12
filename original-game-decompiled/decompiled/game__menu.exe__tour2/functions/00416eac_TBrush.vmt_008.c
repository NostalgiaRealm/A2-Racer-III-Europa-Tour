
/* ==== TBrush.vmt_008 @ 00416eac ==== 
 * signature: undefined TBrush.vmt_008(void)
 * body: 00416eac-00416f1e;00416f43-00416f52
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
  
  puStack_14 = (undefined1 *)0x416ec7;
  uVar1 = FUN_00402fe8(param_2,(int)&PTR_TPersistent_vmt_000_004153e8);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x416ed3;
    FUN_004163b0((int)param_1);
    puStack_18 = &UNK_00416f3c;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puStack_20 = (undefined1 *)0x416eeb;
    puStack_14 = &stack0xfffffffc;
    FUN_004163b0((int)param_2);
    puStack_24 = &UNK_00416f1f;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    FUN_00415e90(DAT_00475684,param_1,(undefined4 *)param_2[3]);
    *in_FS_OFFSET = uStack_28;
    puStack_20 = &UNK_00416f26;
    puStack_24 = (undefined *)0x416f1e;
    FUN_004163c0((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x416f4e;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


