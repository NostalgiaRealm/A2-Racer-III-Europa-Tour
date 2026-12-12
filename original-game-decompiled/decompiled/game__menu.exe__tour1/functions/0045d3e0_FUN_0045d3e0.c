
/* ==== FUN_0045d3e0 @ 0045d3e0 ==== 
 * signature: undefined __register FUN_0045d3e0(int param_1, int param_2)
 * body: 0045d3e0-0045d4d6;0045d4de-0045d4f3
 */

void FUN_0045d3e0(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  local_10 = (uint *)0x0;
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (param_2 != 0) {
    local_c = (int *)0x0;
    local_8 = (int *)0x0;
    pcStack_2c = thunk_FUN_004034e0;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    local_c = (int *)FUN_00402e50((int *)&PTR_TPersistent_vmt_000_0040de50,'\x01',0);
    FUN_00403d04((int *)&local_10,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),
                 (undefined4 *)"TrackTxt.ini");
    local_8 = TMemoIniFile_vmt_000
                        ((int *)&PTR_TMemoIniFile_vmt_000_0044b118,'\x01',(undefined *)local_10);
    FUN_00403c5c((int *)&local_10,(byte *)(param_2 + 4));
    FUN_0044c53c((int)local_8,local_10,local_c);
    (**(code **)(*local_c + 0x1c))(local_c,&local_10);
    TLabel_set_Caption(*(int *)(param_1 + 0x2ec),local_10);
    FUN_00403c5c((int *)&local_10,(byte *)(param_2 + 4));
    TLabel_set_Caption(*(int *)(param_1 + 0x2d8),local_10);
    FUN_004199e8(*(int **)(*(int *)(param_1 + 0x2d0) + 0x118),*(undefined4 **)(param_2 + 0x74));
    *in_FS_OFFSET = uStack_30;
    puStack_28 = (undefined1 *)0x45d4de;
    pcStack_2c = (code *)0x45d4ce;
    FUN_00402e80(local_c);
    pcStack_2c = (code *)0x45d4d6;
    FUN_00402e80(local_8);
    return;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0045d4fb;
  pcStack_20 = (code *)0x45d4f3;
  FUN_00403a3c((int *)&local_10);
  return;
}


