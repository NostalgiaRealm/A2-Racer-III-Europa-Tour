
/* ==== FUN_004031cc @ 004031cc ==== 
 * signature: int * __register FUN_004031cc(int * param_1, char param_2)
 * body: 004031cc-004031da
 */

int * FUN_004031cc(int *param_1,char param_2)

{
  if (param_2 < '\x01') {
    return param_1;
  }
  (**(code **)(*param_1 + -0x18))();
  return param_1;
}


