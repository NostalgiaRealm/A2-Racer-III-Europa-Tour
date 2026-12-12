
/* ==== FUN_00470400 @ 00470400 ==== 
 * signature: undefined __register FUN_00470400(int param_1, byte * param_2)
 * body: 00470400-00470495;004704d0-004704ed
 */

void FUN_00470400(int param_1,byte *param_2)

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
  uVar1 = *(byte *)(param_1 + 0x74) + 1;
  bVar2 = uVar1 == 0;
  puStack_34 = (undefined1 *)0x470436;
  local_8 = param_1;
  FUN_00402b18((int *)(param_1 + 0x74),(int *)param_2,uVar1);
  if (!bVar2) {
    puStack_34 = (undefined1 *)0x47044b;
    FUN_00402a64((byte *)(local_8 + 0x74),param_2,0x20);
    uVar1 = *(byte *)(local_8 + 0x74) + 1;
    bVar2 = uVar1 == 0;
    puStack_34 = (undefined1 *)0x470460;
    FUN_00402b18((int *)(local_8 + 0x74),(int *)&DAT_004704fc,uVar1);
    if (!bVar2) {
      pcStack_38 = thunk_FUN_004032d8;
      uStack_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_3c;
      puStack_34 = &stack0xfffffffc;
      FUN_00403c5c(&local_c,(byte *)(local_8 + 0x74));
      (**(code **)(**(int **)(local_8 + 0x70) + 0x48))(*(int **)(local_8 + 0x70),local_c);
      *in_FS_OFFSET = uStack_3c;
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004704f5;
  pcStack_2c = (code *)0x4704e5;
  FUN_00403a3c(local_18);
  pcStack_2c = (code *)0x4704ed;
  FUN_00403a3c(&local_c);
  return;
}


