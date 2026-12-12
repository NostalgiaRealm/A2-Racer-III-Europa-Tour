
/* ==== TMetafile.vmt_04c @ 0041a4e4 ==== 
 * signature: undefined TMetafile.vmt_04c(void)
 * body: 0041a4e4-0041a551
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMetafile_vmt_04c(int *param_1,undefined *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *puStack_c;
  uint *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_c = (undefined *)0x0;
  uVar2 = 1;
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = param_1[7];
  FUN_00408058(param_2,(int *)&puStack_c);
  FUN_0040b61c(puStack_c,(int *)&puStack_8);
  FUN_00403db8(puStack_8,(uint *)&DAT_0041a568);
  if ((bool)uVar2) {
    *(undefined1 *)(param_1 + 7) = 0;
  }
  TGraphic_vmt_04c(param_1,param_2);
  *(char *)(param_1 + 7) = (char)iVar1;
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0041a559;
  pcStack_20 = (code *)0x41a551;
  FUN_00403a50((int *)&puStack_c,2);
  return;
}


