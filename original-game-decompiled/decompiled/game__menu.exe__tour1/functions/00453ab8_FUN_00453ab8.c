
/* ==== FUN_00453ab8 @ 00453ab8 ==== 
 * signature: undefined4 __register FUN_00453ab8(int param_1)
 * body: 00453ab8-00453afa
 */

undefined4 FUN_00453ab8(int param_1)

{
  undefined4 uVar1;
  
  if (*(byte *)(param_1 + 0x1f5) != 0) {
    return *(undefined4 *)(&DAT_00474b58 + (*(byte *)(param_1 + 0x1f5) & 0x7f) * 4);
  }
  if (*(int *)(param_1 + 0x1f0) == 0) {
    if (*(int *)(param_1 + 0x214) == 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x210);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x214);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x1f0);
  }
  return uVar1;
}


