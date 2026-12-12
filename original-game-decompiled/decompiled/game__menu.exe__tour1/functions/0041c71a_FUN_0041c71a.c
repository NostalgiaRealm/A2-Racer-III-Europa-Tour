
/* ==== FUN_0041c71a @ 0041c71a ==== 
 * signature: undefined FUN_0041c71a(void)
 * body: 0041c71a-0041c73e
 */

void FUN_0041c71a(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x41c7be;
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  FUN_004026c4(*(int *)(unaff_EBP + -0x14));
  return;
}


