
/* ==== FUN_0043cb30 @ 0043cb30 ==== 
 * signature: undefined __register FUN_0043cb30(int * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 0043cb30-0043cb70;0043cb88-0043cba3
 */

void FUN_0043cb30(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)((int)param_1 + 0x2ae) != 0) {
    pcStack_1c = thunk_FUN_004032d8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (*(code *)param_1[0xab])(param_1[0xac],param_1);
    *in_FS_OFFSET = uStack_20;
    param_3 = puStack_18;
    param_2 = uStack_20;
  }
  if ((*(byte *)(param_1 + 0xb0) & 2) != 0) {
    puStack_18 = (undefined1 *)0x43cb9e;
    TForm_set_Visible(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  }
  return;
}


