
/* ==== FUN_00406848 @ 00406848 ==== 
 * signature: uint __register FUN_00406848(uint param_1, int param_2)
 * body: 00406848-00406853
 */

uint FUN_00406848(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


