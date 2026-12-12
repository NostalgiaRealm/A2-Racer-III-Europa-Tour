
/* ==== FUN_0046f0dc @ 0046f0dc ==== 
 * signature: undefined __register FUN_0046f0dc(int param_1, byte * param_2)
 * body: 0046f0dc-0046f15a;0046f19d-0046f1ba
 */

void FUN_0046f0dc(int param_1,byte *param_2)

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
  uVar1 = *(byte *)(param_1 + 0x2c) + 1;
  bVar2 = uVar1 == 0;
  puStack_34 = (undefined1 *)0x46f112;
  local_8 = param_1;
  FUN_00402b18((int *)(param_1 + 0x2c),(int *)param_2,uVar1);
  if (!bVar2) {
    puStack_34 = (undefined1 *)0x46f127;
    FUN_00402a64((byte *)(local_8 + 0x2c),param_2,0x20);
    pcStack_38 = thunk_FUN_004032c8;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    FUN_00403c4c(&local_c,(byte *)(local_8 + 0x2c));
    (**(code **)(**(int **)(local_8 + 0x70) + 0x48))(*(int **)(local_8 + 0x70),local_c);
    *in_FS_OFFSET = uStack_3c;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0046f1c2;
  pcStack_2c = (code *)0x46f1b2;
  FUN_00403a2c(local_18);
  pcStack_2c = (code *)0x46f1ba;
  FUN_00403a2c(&local_c);
  return;
}


