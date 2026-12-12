
/* ==== FUN_0046f690 @ 0046f690 ==== 
 * signature: undefined __register FUN_0046f690(int param_1, byte * param_2)
 * body: 0046f690-0046f725;0046f760-0046f77d
 */

void FUN_0046f690(int param_1,byte *param_2)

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
  uVar1 = *(byte *)(param_1 + 0x74) + 1;
  bVar2 = uVar1 == 0;
  puStack_34 = (undefined1 *)0x46f6c6;
  local_8 = param_1;
  FUN_00402b18((int *)(param_1 + 0x74),(int *)param_2,uVar1);
  if (!bVar2) {
    puStack_34 = (undefined1 *)0x46f6db;
    FUN_00402a64((byte *)(local_8 + 0x74),param_2,0x20);
    uVar1 = *(byte *)(local_8 + 0x74) + 1;
    bVar2 = uVar1 == 0;
    puStack_34 = (undefined1 *)0x46f6f0;
    FUN_00402b18((int *)(local_8 + 0x74),(int *)&DAT_0046f78c,uVar1);
    if (!bVar2) {
      pcStack_38 = thunk_FUN_004032c8;
      uStack_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_3c;
      puStack_34 = &stack0xfffffffc;
      FUN_00403c4c(&local_c,(byte *)(local_8 + 0x74));
      (**(code **)(**(int **)(local_8 + 0x70) + 0x48))(*(int **)(local_8 + 0x70),local_c);
      *in_FS_OFFSET = uStack_3c;
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0046f785;
  pcStack_2c = (code *)0x46f775;
  FUN_00403a2c(local_18);
  pcStack_2c = (code *)0x46f77d;
  FUN_00403a2c(&local_c);
  return;
}


