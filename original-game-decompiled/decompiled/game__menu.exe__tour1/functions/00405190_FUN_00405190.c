
/* ==== FUN_00405190 @ 00405190 ==== 
 * signature: undefined __register FUN_00405190(int * param_1)
 * body: 00405190-0040519a
 */

void FUN_00405190(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  return;
}


