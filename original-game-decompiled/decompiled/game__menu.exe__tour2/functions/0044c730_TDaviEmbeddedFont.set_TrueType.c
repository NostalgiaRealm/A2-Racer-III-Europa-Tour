
/* ==== TDaviEmbeddedFont.set_TrueType @ 0044c730 ==== 
 * signature: undefined TDaviEmbeddedFont.set_TrueType(void)
 * body: 0044c730-0044c7dd;0044c7e5-0044c7fa
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviEmbeddedFont_set_TrueType(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStackY_30;
  undefined *puStackY_2c;
  undefined1 *puStackY_28;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  uint *puStack_8;
  
  puStack_18 = (undefined1 *)0x44c745;
  puStack_8 = param_2;
  FUN_00403e5c((int)param_2);
  bVar3 = true;
  puStack_1c = &UNK_0044c7fb;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_00403db8(*(uint **)(param_1 + 0x28),puStack_8);
  if (!bVar3) {
    FUN_00403a80((int *)(param_1 + 0x28),puStack_8);
    if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
      puStackY_28 = (undefined1 *)0x44c786;
      piVar1 = (int *)FUN_004110e0((int)&PTR_THandleStream_vmt_000_0040e010,'\x01',
                                   *(undefined **)(param_1 + 0x28),0);
      puStackY_2c = &UNK_0044c7de;
      uStackY_30 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_30;
      puStackY_28 = &stack0xfffffffc;
      iVar2 = FUN_00410f04(piVar1);
      *(int *)(param_1 + 0x2c) = iVar2;
      FUN_004026dc((int *)(param_1 + 0x30),iVar2);
      (**(code **)(*piVar1 + 0xc))(piVar1,0,0);
      FUN_00410f3c(piVar1,*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x2c));
      *in_FS_OFFSET = uStackY_30;
      puStackY_28 = (undefined1 *)0x44c7e5;
      puStackY_2c = (undefined *)0x44c7dd;
      FUN_00402e70(piVar1);
      return;
    }
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0044c802;
  puStack_1c = (undefined *)0x44c7fa;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


