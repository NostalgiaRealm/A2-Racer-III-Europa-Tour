
/* ==== FUN_00470d30 @ 00470d30 ==== 
 * signature: undefined __register FUN_00470d30(int param_1, byte * param_2)
 * body: 00470d30-00470db5;00470df2-00470e0f
 */

void FUN_00470d30(int param_1,byte *param_2)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_18 [3];
  int local_c;
  int local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_c = 0;
  local_18[0] = 0;
  pcStack_2c = thunk_FUN_004034e0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uVar1 = *(byte *)(param_1 + 0x97) + 1;
  bVar2 = uVar1 == 0;
  puStack_34 = (undefined1 *)0x470d68;
  local_8 = param_1;
  FUN_00402b18((int *)(param_1 + 0x97),(int *)param_2,uVar1);
  if (!bVar2) {
    puStack_34 = (undefined1 *)0x470d7f;
    FUN_00402a64((byte *)(local_8 + 0x97),param_2,0x20);
    pcStack_38 = thunk_FUN_004032d8;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    FUN_00403c5c(&local_c,(byte *)(local_8 + 0x97));
    (**(code **)(**(int **)(local_8 + 0x30) + 0x48))(*(int **)(local_8 + 0x30),local_c);
    *in_FS_OFFSET = uStack_3c;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00470e17;
  pcStack_2c = (code *)0x470e07;
  FUN_00403a3c(local_18);
  pcStack_2c = (code *)0x470e0f;
  FUN_00403a3c(&local_c);
  return;
}


