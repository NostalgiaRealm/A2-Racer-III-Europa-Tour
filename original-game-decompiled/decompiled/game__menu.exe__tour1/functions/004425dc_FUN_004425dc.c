
/* ==== FUN_004425dc @ 004425dc ==== 
 * signature: undefined __register FUN_004425dc(int param_1, undefined4 param_2)
 * body: 004425dc-0044264b;00442653-00442657
 */

void FUN_004425dc(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 local_18 [16];
  int local_8;
  
  if (*(short *)(param_1 + 0x78) != 0) {
    *(ushort *)(param_1 + 0x7a) = *(ushort *)(param_1 + 0x7a) | 0x10;
    return;
  }
  puStack_20 = (undefined1 *)0x442604;
  local_8 = param_1;
  FUN_00442174(param_1);
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  SystemParametersInfoA(0x30,0,local_18,0);
  FUN_00442554(local_8,param_2,local_18);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = (undefined1 *)0x442653;
  *(ushort *)(local_8 + 0x7a) = *(ushort *)(local_8 + 0x7a) & 0xffef;
  pcStack_24 = (code *)0x44264b;
  FUN_0044217c(local_8);
  return;
}


