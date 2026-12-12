
/* ==== FUN_00470e20 @ 00470e20 ==== 
 * signature: undefined4 __register FUN_00470e20(int param_1, uint param_2)
 * body: 00470e20-00470e27
 */

undefined4 FUN_00470e20(int param_1,uint param_2)

{
  return *(undefined4 *)(param_1 + 0xc + (param_2 & 0x7f) * 4);
}


