
/* ==== FUN_004700b0 @ 004700b0 ==== 
 * signature: undefined4 __register FUN_004700b0(int param_1, uint param_2)
 * body: 004700b0-004700b7
 */

undefined4 FUN_004700b0(int param_1,uint param_2)

{
  return *(undefined4 *)(param_1 + 0xc + (param_2 & 0x7f) * 4);
}


