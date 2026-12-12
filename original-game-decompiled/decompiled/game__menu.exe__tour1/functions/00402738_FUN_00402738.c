
/* ==== FUN_00402738 @ 00402738 ==== 
 * signature: undefined __register FUN_00402738(uint param_1)
 * body: 00402738-00402760
 */

void FUN_00402738(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  undefined4 in_stack_00000000;
  
  uVar1 = param_1 & 0x7f;
  if (DAT_00476004 != (code *)0x0) {
    uVar1 = (*DAT_00476004)(uVar1,in_stack_00000000);
  }
  uVar2 = CONCAT31((int3)(uVar1 - 1 >> 8),*(undefined1 *)(uVar1 + 0x402760));
  if ((int)(uVar1 - 1) < 0) {
    pvVar3 = FUN_00405df4();
    uVar2 = *(undefined4 *)((int)pvVar3 + 4);
  }
  FUN_00403a14(uVar2);
  return;
}


