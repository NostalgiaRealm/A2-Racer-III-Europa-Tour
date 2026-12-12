
/* ==== TScrollBox.set_DockSite @ 0042bc90 ==== 
 * signature: undefined __register TScrollBox.set_DockSite(int * param_1, char param_2, undefined4 param_3)
 * body: 0042bc90-0042bd36
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TScrollBox_set_DockSite(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 != (char)param_1[0x4e]) &&
     (*(char *)(param_1 + 0x4e) = param_2, (*(byte *)(param_1 + 8) & 0x10) == 0)) {
    FUN_00425508((int)param_1,param_2,param_3);
    if (param_2 == '\0') {
      FUN_00402e80((int *)param_1[0x4d]);
      param_1[0x4d] = 0;
      FUN_0040515c(param_1 + 0x4f);
    }
    else {
      uVar2 = extraout_ECX;
      if (param_1[0x4d] == 0) {
        iVar1 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',extraout_ECX);
        param_1[0x4d] = iVar1;
        uVar2 = extraout_ECX_00;
      }
      FUN_0040305c(param_1,&local_8,uVar2);
      FUN_00405174(param_1 + 0x4f,local_8);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042bd3e;
  pcStack_18 = (code *)0x42bd36;
  FUN_0040515c((int *)&local_8);
  return;
}


