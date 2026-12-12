
/* ==== FUN_0042d218 @ 0042d218 ==== 
 * signature: undefined __register FUN_0042d218(int * param_1)
 * body: 0042d218-0042d23b
 */

void FUN_0042d218(int *param_1)

{
  if (param_1[0x50] == 0) {
    if ((int *)param_1[9] != (int *)0x0) {
      FUN_0042d218((int *)param_1[9]);
    }
    (**(code **)(*param_1 + 0x90))();
  }
  return;
}


