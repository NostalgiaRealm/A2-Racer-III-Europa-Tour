
/* ==== TfrmTrackInfo.FormCreate @ 0045d51c ==== 
 * signature: undefined TfrmTrackInfo.FormCreate(void)
 * body: 0045d51c-0045d57c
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
  puStack_14 = &UNK_0045d57d;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  TGameMenuScreen_FormCreate(param_1);
  FUN_00403d04((int *)&puStack_8,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
               (undefined4 *)"trackinfo_bkgr.bmp");
  FUN_00419aa0(*(int **)(param_1[0xb2] + 0x118),puStack_8);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0045d584;
  puStack_14 = (undefined *)0x45d57c;
  FUN_00403a3c((int *)&puStack_8);
  return;
}


