
/* ==== FUN_0042ab54 @ 0042ab54 ==== 
 * signature: undefined FUN_0042ab54(void)
 * body: 0042ab54-0042ab9a
 */

void FUN_0042ab54(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_1c = &DAT_0042abac;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_28 = thunk_FUN_004034e0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c));
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0042aba2;
  pcStack_28 = (code *)0x42ab95;
  FUN_004261d0();
  pcStack_28 = (code *)0x42ab9a;
  FUN_0041abc4();
  return;
}


