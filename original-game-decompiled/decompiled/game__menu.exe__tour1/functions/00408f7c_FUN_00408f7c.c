
/* ==== FUN_00408f7c @ 00408f7c ==== 
 * signature: undefined __register FUN_00408f7c(void)
 * body: 00408f7c-00408fa5
 */

void FUN_00408f7c(void)

{
  int iVar1;
  int *piVar2;
  int in_stack_00000004;
  
  piVar2 = (int *)(in_stack_00000004 + -4);
  iVar1 = *piVar2;
  while (*(char *)*piVar2 == *(char *)(in_stack_00000004 + -5)) {
    *piVar2 = *piVar2 + 1;
  }
  *(int *)(in_stack_00000004 + -0xc) = (*piVar2 - iVar1) + 1;
  return;
}


