
/* ==== FUN_004031bc @ 004031bc ==== 
 * signature: int * __register FUN_004031bc(int * param_1, char param_2)
 * body: 004031bc-004031ca
 */

int * FUN_004031bc(int *param_1,char param_2)

{
  if (param_2 < '\x01') {
    return param_1;
  }
  (**(code **)(*param_1 + -0x18))();
  return param_1;
}


