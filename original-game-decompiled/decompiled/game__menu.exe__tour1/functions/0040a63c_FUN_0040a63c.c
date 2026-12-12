
/* ==== FUN_0040a63c @ 0040a63c ==== 
 * signature: undefined FUN_0040a63c(void)
 * body: 0040a63c-0040a674
 */

undefined4 FUN_0040a63c(void)

{
  int iVar1;
  int iVar2;
  char *in_stack_00000004;
  
  iVar2 = 1;
  do {
    FUN_00403bf0((int *)(&DAT_004765b8 + iVar2 * 4),in_stack_00000004);
    iVar1 = FUN_00403cb8(*(int *)(&DAT_004765b8 + iVar2 * 4));
    in_stack_00000004 = in_stack_00000004 + iVar1 + 1;
    iVar2 = iVar2 + 1;
  } while (*in_stack_00000004 != '\0');
  return 0;
}


