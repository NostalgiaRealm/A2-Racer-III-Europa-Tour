
/* ==== FUN_0046ffc0 @ 0046ffc0 ==== 
 * signature: undefined __register FUN_0046ffc0(int param_1, byte * param_2)
 * body: 0046ffc0-00470045;00470082-0047009f
 */

void FUN_0046ffc0(int param_1,byte *param_2)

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
  pcStack_2c = thunk_FUN_004034d0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uVar1 = *(byte *)(param_1 + 0x97) + 1;
  bVar2 = uVar1 == 0;
  puStack_34 = (undefined1 *)0x46fff8;
  local_8 = param_1;
  FUN_00402b18((int *)(param_1 + 0x97),(int *)param_2,uVar1);
  if (!bVar2) {
    puStack_34 = (undefined1 *)0x47000f;
    FUN_00402a64((byte *)(local_8 + 0x97),param_2,0x20);
    pcStack_38 = thunk_FUN_004032c8;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    FUN_00403c4c(&local_c,(byte *)(local_8 + 0x97));
    (**(code **)(**(int **)(local_8 + 0x30) + 0x48))(*(int **)(local_8 + 0x30),local_c);
    *in_FS_OFFSET = uStack_3c;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004700a7;
  pcStack_2c = (code *)0x470097;
  FUN_00403a2c(local_18);
  pcStack_2c = (code *)0x47009f;
  FUN_00403a2c(&local_c);
  return;
}


