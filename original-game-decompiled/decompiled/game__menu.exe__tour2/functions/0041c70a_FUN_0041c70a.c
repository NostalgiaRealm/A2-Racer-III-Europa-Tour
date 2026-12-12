
/* ==== FUN_0041c70a @ 0041c70a ==== 
 * signature: undefined FUN_0041c70a(void)
 * body: 0041c70a-0041c72e
 */

void FUN_0041c70a(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x41c7ae;
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  FUN_004026c4(*(int *)(unaff_EBP + -0x14));
  return;
}


