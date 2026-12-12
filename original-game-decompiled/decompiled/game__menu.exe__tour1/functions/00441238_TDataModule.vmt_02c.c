
/* ==== TDataModule.vmt_02c @ 00441238 ==== 
 * signature: undefined __register TDataModule.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00441238-00441333
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataModule_vmt_02c(int *param_1,char param_2,int *param_3)

{
  char cVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  byte **ppbVar5;
  code *pcStack_144;
  code *pcStack_140;
  undefined1 *puStack_13c;
  undefined4 uStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  undefined4 in_stack_fffffed4;
  undefined4 in_stack_fffffed8;
  byte *local_118;
  byte local_114 [256];
  byte *local_14;
  undefined1 local_10;
  undefined1 local_9;
  int *local_8;
  
  local_118 = (byte *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_130 = (undefined1 *)0x441256;
    param_1 = (int *)FUN_0040316c((int)param_1,param_2,param_3,in_stack_fffffed4,in_stack_fffffed8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_134 = thunk_FUN_004034e0;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  puStack_13c = (undefined1 *)0x441278;
  puStack_130 = &stack0xfffffffc;
  local_8 = param_1;
  FUN_0040be2c(*(int *)PTR_DAT_00475088);
  pcStack_140 = thunk_FUN_004034e0;
  pcStack_144 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_144;
  uVar4 = 0x441294;
  puStack_13c = &stack0xfffffffc;
  FUN_00441388(local_8,'\0',param_3);
  ppuVar2 = (undefined **)FUN_00402dc8(local_8);
  if ((ppuVar2 != &PTR_TPersistent_vmt_000_0043a6e0) && ((*(byte *)(local_8 + 8) & 0x10) == 0)) {
    cVar1 = FUN_0040ef54(local_8,&PTR_TPersistent_vmt_000_0043a6e0);
    if (cVar1 == '\0') {
      FUN_00402dcc(*local_8,local_114);
      local_14 = local_114;
      local_10 = 4;
      ppbVar5 = &local_14;
      uVar4 = 0;
      FUN_00405104((undefined4 *)PTR_PTR_00474eb0,(int *)&local_118);
      uVar3 = FUN_0040abec((int)&DAT_0040d8cc,'\x01',local_118,uVar4,ppbVar5);
      FUN_00403518(uVar3);
    }
    if ((char)local_8[0x11] != '\0') {
      FUN_00441494((int)local_8);
    }
  }
  *in_FS_OFFSET = uVar4;
  pcStack_144 = FUN_0044133b;
  FUN_0040be78(*(int *)PTR_DAT_00475088);
  return;
}


