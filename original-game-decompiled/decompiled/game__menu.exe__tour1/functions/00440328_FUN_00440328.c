
/* ==== FUN_00440328 @ 00440328 ==== 
 * signature: undefined FUN_00440328(void)
 * body: 00440328-00440330
 */

void FUN_00440328(void)

{
  byte *pbVar1;
  uint *puVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack_4;
  
  uStack_4 = 0x44032b;
  (**(code **)(unaff_EBX + -0x18))();
  puVar2 = (uint *)((int)&uStack_4 + unaff_EDI * 8 + 3);
  *puVar2 = *puVar2 | (uint)&stack0x00000000;
  *in_FS_OFFSET = in_stack_00000000;
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2c0);
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


