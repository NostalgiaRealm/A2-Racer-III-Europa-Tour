
/* ==== FUN_00470b68 @ 00470b68 ==== 
 * signature: undefined __register FUN_00470b68(int param_1, byte * param_2)
 * body: 00470b68-00470be2;00470c1d-00470c3a
 */

void FUN_00470b68(int param_1,byte *param_2)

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
  uVar1 = *(byte *)(param_1 + 0x55) + 1;
  bVar2 = uVar1 == 0;
  puStack_34 = (undefined1 *)0x470b9e;
  local_8 = param_1;
  FUN_00402b18((int *)(param_1 + 0x55),(int *)param_2,uVar1);
  if (!bVar2) {
    puStack_34 = (undefined1 *)0x470baf;
    FUN_00402a64((byte *)(local_8 + 0x55),param_2,0x20);
    pcStack_38 = thunk_FUN_004032d8;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    FUN_00403c5c(&local_c,(byte *)(local_8 + 0x55));
    (**(code **)(**(int **)(local_8 + 0x28) + 0x48))(*(int **)(local_8 + 0x28),local_c);
    *in_FS_OFFSET = uStack_3c;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00470c42;
  pcStack_2c = (code *)0x470c32;
  FUN_00403a3c(local_18);
  pcStack_2c = (code *)0x470c3a;
  FUN_00403a3c(&local_c);
  return;
}


