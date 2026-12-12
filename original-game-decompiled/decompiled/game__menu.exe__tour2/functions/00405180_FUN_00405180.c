
/* ==== FUN_00405180 @ 00405180 ==== 
 * signature: undefined __register FUN_00405180(int * param_1)
 * body: 00405180-0040518a
 */

void FUN_00405180(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  return;
}


