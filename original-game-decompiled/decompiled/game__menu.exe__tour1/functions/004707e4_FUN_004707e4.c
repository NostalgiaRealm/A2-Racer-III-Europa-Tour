
/* ==== FUN_004707e4 @ 004707e4 ==== 
 * signature: undefined4 __register FUN_004707e4(int param_1, uint param_2)
 * body: 004707e4-004707eb
 */

undefined4 FUN_004707e4(int param_1,uint param_2)

{
  return *(undefined4 *)(param_1 + 0x18 + (param_2 & 0x7f) * 4);
}


