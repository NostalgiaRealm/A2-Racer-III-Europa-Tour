
/* ==== FUN_004425cc @ 004425cc ==== 
 * signature: undefined __register FUN_004425cc(int param_1, undefined4 param_2)
 * body: 004425cc-0044263b;00442643-00442647
 */

void FUN_004425cc(int param_1,undefined4 param_2)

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
  puStack_20 = (undefined1 *)0x4425f4;
  local_8 = param_1;
  FUN_00442164(param_1);
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  SystemParametersInfoA(0x30,0,local_18,0);
  FUN_00442544(local_8,param_2,local_18);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = (undefined1 *)0x442643;
  *(ushort *)(local_8 + 0x7a) = *(ushort *)(local_8 + 0x7a) & 0xffef;
  pcStack_24 = (code *)0x44263b;
  FUN_0044216c(local_8);
  return;
}


