
/* ==== FUN_00470570 @ 00470570 ==== 
 * signature: undefined4 __register FUN_00470570(int param_1, uint param_2)
 * body: 00470570-0047057a
 */

undefined4 FUN_00470570(int param_1,uint param_2)

{
  return *(undefined4 *)(param_1 + 0xd4 + (param_2 & 0x7f) * 4);
}


