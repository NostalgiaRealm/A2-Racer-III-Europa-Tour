
/* ==== FUN_00414a6e @ 00414a6e ==== 
 * signature: undefined FUN_00414a6e(void)
 * body: 00414a6e-00414a90;00414aa2-00414ab7
 */

void FUN_00414a6e(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000010;
  code *pcStack00000014;
  
  if ((*(int *)(unaff_EBP + -4) == 0) && (*(int *)(unaff_EBP + 0x1c) != 0)) {
    iVar1 = *(int *)(unaff_EBP + -0x10);
    piVar2 = *(int **)(unaff_EBP + 0x1c);
    *piVar2 = iVar1;
    piVar2[1] = iVar1 >> 0x1f;
  }
  *in_FS_OFFSET = in_stack_00000000;
  *in_FS_OFFSET = in_stack_0000000c;
  pcStack00000014 = FUN_00414abf;
  uStack00000010 = 0x414ab7;
  FUN_0040514c((int *)(unaff_EBP + 0xc));
  return;
}


