
/* ==== FUN_004702dc @ 004702dc ==== 
 * signature: undefined __register FUN_004702dc(int param_1, byte * param_2)
 * body: 004702dc-00470394;004703d1-004703ee
 */

void FUN_004702dc(int param_1,byte *param_2)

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
  uVar1 = *(byte *)(param_1 + 0x9c) + 1;
  bVar2 = uVar1 == 0;
  puStack_34 = (undefined1 *)0x470314;
  local_8 = param_1;
  FUN_00402b18((int *)(param_1 + 0x9c),(int *)param_2,uVar1);
  if (!bVar2) {
    puStack_34 = (undefined1 *)0x47032b;
    FUN_00402a64((byte *)(local_8 + 0x9c),param_2,0x20);
    pcStack_38 = thunk_FUN_004032d8;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    FUN_00403c5c(&local_c,(byte *)(local_8 + 0x9c));
    (**(code **)(**(int **)(local_8 + 0x98) + 0x48))(*(int **)(local_8 + 0x98),local_c);
    FUN_0041cce4(*(int **)(local_8 + 0x98),'\x01');
    FUN_0041cc94(*(int **)(local_8 + 0x98),0);
    (**(code **)(**(int **)(local_8 + 0x98) + 0x3c))(*(int **)(local_8 + 0x98),1);
    *in_FS_OFFSET = uStack_3c;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004703f6;
  pcStack_2c = (code *)0x4703e6;
  FUN_00403a3c(local_18);
  pcStack_2c = (code *)0x4703ee;
  FUN_00403a3c(&local_c);
  return;
}


