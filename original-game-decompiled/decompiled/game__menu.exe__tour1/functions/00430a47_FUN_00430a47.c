
/* ==== FUN_00430a47 @ 00430a47 ==== 
 * signature: undefined FUN_00430a47(void)
 * body: 00430a47-00430a90
 */

void FUN_00430a47(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  (**(code **)(**(int **)(unaff_EBP + -4) + 8))
            (*(int **)(unaff_EBP + -4),*(int *)(unaff_EBP + -8) + 100,4);
  FUN_0043089c(*(int *)(*(int *)(unaff_EBP + -8) + 0x60),0,extraout_ECX,unaff_EBP);
  (**(code **)(**(int **)(unaff_EBP + -4) + 8))(*(int **)(unaff_EBP + -4),&DAT_00474790,4);
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403a3c((int *)(unaff_EBP + -0x14));
  return;
}


