
/* ==== TStringList.vmt_018 @ 00410aec ==== 
 * signature: undefined TStringList.vmt_018(void)
 * body: 00410aec-00410b43
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_018(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *pbStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10) <= param_2)) {
    FUN_00405104((undefined4 *)PTR_PTR_00474fcc,(int *)&pbStack_8);
    FUN_0040fdb0(param_1,pbStack_8,param_2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00410b4b;
  pcStack_18 = (code *)0x410b43;
  FUN_00403a3c((int *)&pbStack_8);
  return;
}


