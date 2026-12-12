
/* ==== FUN_0040318a @ 0040318a ==== 
 * signature: undefined FUN_0040318a(void)
 * body: 0040318a-004031a8
 */

void FUN_0040318a(void)

{
  int *piVar1;
  int in_stack_0000002c;
  
  piVar1 = *(int **)(in_stack_0000002c + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + -4))(piVar1,0x81);
    FUN_004031ac(piVar1);
  }
  FUN_00403524();
  return;
}


