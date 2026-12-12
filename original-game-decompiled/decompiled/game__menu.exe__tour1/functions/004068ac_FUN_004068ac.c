
/* ==== FUN_004068ac @ 004068ac ==== 
 * signature: uint __register FUN_004068ac(uint param_1, uint param_2)
 * body: 004068ac-004068b7
 */

uint FUN_004068ac(uint param_1,uint param_2)

{
  return param_1 | (param_2 & 0xff0000) << 8;
}


