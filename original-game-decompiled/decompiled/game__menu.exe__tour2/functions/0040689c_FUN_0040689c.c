
/* ==== FUN_0040689c @ 0040689c ==== 
 * signature: uint __register FUN_0040689c(uint param_1, uint param_2)
 * body: 0040689c-004068a7
 */

uint FUN_0040689c(uint param_1,uint param_2)

{
  return param_1 | (param_2 & 0xff0000) << 8;
}


