
/* ==== FUN_0040319a @ 0040319a ==== 
 * signature: undefined FUN_0040319a(void)
 * body: 0040319a-004031b8
 */

void FUN_0040319a(void)

{
  int *piVar1;
  int in_stack_0000002c;
  
  piVar1 = *(int **)(in_stack_0000002c + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + -4))(piVar1,0x81);
    FUN_004031bc(piVar1);
  }
  FUN_00403534();
  return;
}


