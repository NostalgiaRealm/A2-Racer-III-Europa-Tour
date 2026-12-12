
/* ==== FUN_004250e0 @ 004250e0 ==== 
 * signature: uint __register FUN_004250e0(uint param_1, uint param_2)
 * body: 004250e0-00425103
 */

uint FUN_004250e0(uint param_1,uint param_2)

{
  if ((int)((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f)) <
      (int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f))) {
    return param_1;
  }
  return param_2;
}


