
/* ==== TfrmTrackInfo.FormCreate @ 0045cd80 ==== 
 * signature: undefined TfrmTrackInfo.FormCreate(void)
 * body: 0045cd80-0045cde0
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTrackInfo_FormCreate(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined *puStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_14 = &UNK_0045cde1;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  TGameMenuScreen_FormCreate(param_1);
  FUN_00403cf4((int *)&puStack_8,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),
               (undefined4 *)"trackinfo_bkgr.bmp");
  FUN_00419a90(*(int **)(param_1[0xb2] + 0x118),puStack_8);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0045cde8;
  puStack_14 = (undefined *)0x45cde0;
  FUN_00403a2c((int *)&puStack_8);
  return;
}


