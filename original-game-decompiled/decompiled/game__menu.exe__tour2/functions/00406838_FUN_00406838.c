
/* ==== FUN_00406838 @ 00406838 ==== 
 * signature: uint __register FUN_00406838(uint param_1, int param_2)
 * body: 00406838-00406843
 */

uint FUN_00406838(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


