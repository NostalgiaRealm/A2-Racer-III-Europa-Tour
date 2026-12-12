
/* ==== FUN_004028c0 @ 004028c0 ==== 
 * signature: undefined __register FUN_004028c0(void)
 * body: 004028c0-00402910
 */

void FUN_004028c0(void)

{
  byte *pbVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pbVar1 = (byte *)GetCommandLineA();
  pbVar1 = FUN_00402848(pbVar1,&local_8);
  do {
    pbVar1 = FUN_00402848(pbVar1,&local_8);
  } while (local_8 != 0);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00402918;
  pcStack_18 = (code *)0x402910;
  FUN_00403a2c(&local_8);
  return;
}


